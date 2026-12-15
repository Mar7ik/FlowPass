#pragma once

namespace FlowPass {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Collections::Generic;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::IO;
	using namespace System::Net;

	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			random = gcnew Random();
		}

	protected:
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private:
		System::Windows::Forms::Label^ lblTitle;
		System::Windows::Forms::Label^ lblWords;
		System::Windows::Forms::Label^ lblWordLen;
		System::Windows::Forms::Label^ lblSymLen;
		System::Windows::Forms::Label^ lblStatus;
		System::Windows::Forms::NumericUpDown^ numWords;
		System::Windows::Forms::NumericUpDown^ numWordLen;
		System::Windows::Forms::NumericUpDown^ numSymLen;
		System::Windows::Forms::CheckBox^ chkWordMax;
		System::Windows::Forms::CheckBox^ chkSymMax;
		System::Windows::Forms::TextBox^ txtPassword;
		System::Windows::Forms::Button^ btnRetry;
		System::Windows::Forms::Button^ btnCopy;

		System::ComponentModel::Container^ components;


		/** Properties */

		/** All words that were retrieved from downloaded file. Empty if failed. */
		array<String^>^ words;

		/** All symbols that can be inserted between generated words. */
		String^ symbols = "0123456789!@#$%^&*-_+=?";

		/** Pseudo-random number generator to use to pick next random word/character. */
		Random^ random;


#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			this->lblWords = (gcnew System::Windows::Forms::Label());
			this->lblWordLen = (gcnew System::Windows::Forms::Label());
			this->lblSymLen = (gcnew System::Windows::Forms::Label());
			this->lblStatus = (gcnew System::Windows::Forms::Label());
			this->numWords = (gcnew System::Windows::Forms::NumericUpDown());
			this->numWordLen = (gcnew System::Windows::Forms::NumericUpDown());
			this->numSymLen = (gcnew System::Windows::Forms::NumericUpDown());
			this->chkWordMax = (gcnew System::Windows::Forms::CheckBox());
			this->chkSymMax = (gcnew System::Windows::Forms::CheckBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->btnRetry = (gcnew System::Windows::Forms::Button());
			this->btnCopy = (gcnew System::Windows::Forms::Button());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWords))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWordLen))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numSymLen))->BeginInit();
			this->SuspendLayout();
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 20));
			this->lblTitle->ForeColor = System::Drawing::Color::Cyan;
			this->lblTitle->Location = System::Drawing::Point(20, 15);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(174, 32);
			this->lblTitle->TabIndex = 0;
			this->lblTitle->Text = L"FLOW-PASS";
			// 
			// lblWords
			// 
			this->lblWords->AutoSize = true;
			this->lblWords->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->lblWords->ForeColor = System::Drawing::Color::Cyan;
			this->lblWords->Location = System::Drawing::Point(23, 73);
			this->lblWords->Name = L"lblWords";
			this->lblWords->Size = System::Drawing::Size(124, 16);
			this->lblWords->TabIndex = 1;
			this->lblWords->Text = L"Number of words";
			// 
			// lblWordLen
			// 
			this->lblWordLen->AutoSize = true;
			this->lblWordLen->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->lblWordLen->ForeColor = System::Drawing::Color::Cyan;
			this->lblWordLen->Location = System::Drawing::Point(23, 108);
			this->lblWordLen->Name = L"lblWordLen";
			this->lblWordLen->Size = System::Drawing::Size(89, 16);
			this->lblWordLen->TabIndex = 3;
			this->lblWordLen->Text = L"Word length";
			// 
			// lblSymLen
			// 
			this->lblSymLen->AutoSize = true;
			this->lblSymLen->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->lblSymLen->ForeColor = System::Drawing::Color::Cyan;
			this->lblSymLen->Location = System::Drawing::Point(23, 141);
			this->lblSymLen->Name = L"lblSymLen";
			this->lblSymLen->Size = System::Drawing::Size(172, 16);
			this->lblSymLen->TabIndex = 6;
			this->lblSymLen->Text = L"Symbols between words";
			// 
			// lblStatus
			// 
			this->lblStatus->AutoSize = true;
			this->lblStatus->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->lblStatus->ForeColor = System::Drawing::Color::Gray;
			this->lblStatus->Location = System::Drawing::Point(23, 295);
			this->lblStatus->Name = L"lblStatus";
			this->lblStatus->Size = System::Drawing::Size(0, 16);
			this->lblStatus->TabIndex = 12;
			// 
			// numWords
			// 
			this->numWords->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(20)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->numWords->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->numWords->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->numWords->ForeColor = System::Drawing::Color::Lime;
			this->numWords->Location = System::Drawing::Point(250, 71);
			this->numWords->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 10, 0, 0, 0 });
			this->numWords->Minimum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 1, 0, 0, 0 });
			this->numWords->Name = L"numWords";
			this->numWords->Size = System::Drawing::Size(60, 23);
			this->numWords->TabIndex = 2;
			this->numWords->Value = System::Decimal(gcnew cli::array< System::Int32 >(4) { 4, 0, 0, 0 });
			// 
			// numWordLen
			// 
			this->numWordLen->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(20)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->numWordLen->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->numWordLen->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->numWordLen->ForeColor = System::Drawing::Color::Lime;
			this->numWordLen->Location = System::Drawing::Point(250, 106);
			this->numWordLen->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 10, 0, 0, 0 });
			this->numWordLen->Minimum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 3, 0, 0, 0 });
			this->numWordLen->Name = L"numWordLen";
			this->numWordLen->Size = System::Drawing::Size(60, 23);
			this->numWordLen->TabIndex = 4;
			this->numWordLen->Value = System::Decimal(gcnew cli::array< System::Int32 >(4) { 5, 0, 0, 0 });
			// 
			// numSymLen
			// 
			this->numSymLen->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(20)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->numSymLen->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->numSymLen->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->numSymLen->ForeColor = System::Drawing::Color::Lime;
			this->numSymLen->Location = System::Drawing::Point(250, 139);
			this->numSymLen->Maximum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 10, 0, 0, 0 });
			this->numSymLen->Minimum = System::Decimal(gcnew cli::array< System::Int32 >(4) { 1, 0, 0, 0 });
			this->numSymLen->Name = L"numSymLen";
			this->numSymLen->Size = System::Drawing::Size(60, 23);
			this->numSymLen->TabIndex = 7;
			this->numSymLen->Value = System::Decimal(gcnew cli::array< System::Int32 >(4) { 2, 0, 0, 0 });
			// 
			// chkWordMax
			// 
			this->chkWordMax->AutoSize = true;
			this->chkWordMax->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->chkWordMax->ForeColor = System::Drawing::Color::Magenta;
			this->chkWordMax->Location = System::Drawing::Point(330, 109);
			this->chkWordMax->Name = L"chkWordMax";
			this->chkWordMax->Size = System::Drawing::Size(53, 20);
			this->chkWordMax->TabIndex = 5;
			this->chkWordMax->Text = L"Max";
			this->chkWordMax->UseVisualStyleBackColor = true;
			// 
			// chkSymMax
			// 
			this->chkSymMax->AutoSize = true;
			this->chkSymMax->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->chkSymMax->ForeColor = System::Drawing::Color::Magenta;
			this->chkSymMax->Location = System::Drawing::Point(330, 142);
			this->chkSymMax->Name = L"chkSymMax";
			this->chkSymMax->Size = System::Drawing::Size(53, 20);
			this->chkSymMax->TabIndex = 8;
			this->chkSymMax->Text = L"Max";
			this->chkSymMax->UseVisualStyleBackColor = true;
			// 
			// txtPassword
			// 
			this->txtPassword->BackColor = System::Drawing::Color::Black;
			this->txtPassword->BorderStyle = System::Windows::Forms::BorderStyle::FixedSingle;
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 12));
			this->txtPassword->ForeColor = System::Drawing::Color::Lime;
			this->txtPassword->Location = System::Drawing::Point(25, 195);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->ReadOnly = true;
			this->txtPassword->Size = System::Drawing::Size(390, 26);
			this->txtPassword->TabIndex = 9;
			// 
			// btnRetry
			// 
			this->btnRetry->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(20)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnRetry->FlatAppearance->BorderColor = System::Drawing::Color::Cyan;
			this->btnRetry->FlatAppearance->BorderSize = 2;
			this->btnRetry->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnRetry->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->btnRetry->ForeColor = System::Drawing::Color::Cyan;
			this->btnRetry->Location = System::Drawing::Point(25, 240);
			this->btnRetry->Name = L"btnRetry";
			this->btnRetry->Size = System::Drawing::Size(185, 40);
			this->btnRetry->TabIndex = 10;
			this->btnRetry->Text = L"RETRY";
			this->btnRetry->UseVisualStyleBackColor = false;
			this->btnRetry->Click += gcnew System::EventHandler(this, &MainForm::btnRetry_Click);
			// 
			// btnCopy
			// 
			this->btnCopy->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(25)), static_cast<System::Int32>(static_cast<System::Byte>(20)),
				static_cast<System::Int32>(static_cast<System::Byte>(50)));
			this->btnCopy->FlatAppearance->BorderColor = System::Drawing::Color::Magenta;
			this->btnCopy->FlatAppearance->BorderSize = 2;
			this->btnCopy->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
			this->btnCopy->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 10));
			this->btnCopy->ForeColor = System::Drawing::Color::Magenta;
			this->btnCopy->Location = System::Drawing::Point(230, 240);
			this->btnCopy->Name = L"btnCopy";
			this->btnCopy->Size = System::Drawing::Size(185, 40);
			this->btnCopy->TabIndex = 11;
			this->btnCopy->Text = L"COPY";
			this->btnCopy->UseVisualStyleBackColor = false;
			this->btnCopy->Click += gcnew System::EventHandler(this, &MainForm::btnCopy_Click);
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(10)), static_cast<System::Int32>(static_cast<System::Byte>(10)),
				static_cast<System::Int32>(static_cast<System::Byte>(25)));
			this->ClientSize = System::Drawing::Size(440, 330);
			this->Controls->Add(this->lblTitle);
			this->Controls->Add(this->lblWords);
			this->Controls->Add(this->numWords);
			this->Controls->Add(this->lblWordLen);
			this->Controls->Add(this->numWordLen);
			this->Controls->Add(this->chkWordMax);
			this->Controls->Add(this->lblSymLen);
			this->Controls->Add(this->numSymLen);
			this->Controls->Add(this->chkSymMax);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->btnRetry);
			this->Controls->Add(this->btnCopy);
			this->Controls->Add(this->lblStatus);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximizeBox = false;
			this->Name = L"MainForm";
			this->Text = L"FlowPass";
			this->Load += gcnew System::EventHandler(this, &MainForm::MainForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWords))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numWordLen))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numSymLen))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:

		/** Events */

		System::Void MainForm_Load(System::Object^ sender, System::EventArgs^ e)
		{
			LoadWords();
			Generate();
		}

		System::Void btnRetry_Click(System::Object^ sender, System::EventArgs^ e)
		{
			Generate();
		}

		System::Void btnCopy_Click(System::Object^ sender, System::EventArgs^ e)
		{
			if (txtPassword->Text->Length > 0)
			{
				Clipboard::SetText(txtPassword->Text);
				lblStatus->Text = "Copied to clipboard.";
			}
		}


		/** Functions */

		void LoadWords()
		{
			String^ path = Path::Combine(Application::StartupPath, "words.txt");
			try
			{
				// Download the file if it does not exist yet.
				if (!File::Exists(path))
				{
					lblStatus->Text = "Downloading word list...";
					lblStatus->Refresh();

					WebClient^ client = gcnew WebClient();
					client->DownloadFile("https://raw.githubusercontent.com/dwyl/english-words/master/words_alpha.txt", path);
				}

				// Read all words from the downloaded file.
				words = File::ReadAllLines(path);
				lblStatus->Text = words->Length + " words loaded.";
			}
			// Raise an error if we couldn't download the file.
			catch (Exception^ ex)
			{
				lblStatus->Text = "Error: " + ex->Message;
			}
		}

		void Generate()
		{
			if (!words)
			{
				LoadWords();

				// Couldn't load words. Abort.
				if (!words)
				{
					return;
				}
			}

			int wordCount = (int)numWords->Value;
			int wordLen = (int)numWordLen->Value;
			int symLen = (int)numSymLen->Value;
			

			// All words that match the length rule.
			List<String^>^ candidates = gcnew List<String^>();
			for each (String ^ w in words)
			{
				// Maximum allowed length per word.
				if (chkWordMax->Checked)
				{
					if (w->Length >= 3 && w->Length <= wordLen)
					{
						candidates->Add(w);
					}
				}
				// Each word has the same fixed length.
				else
				{
					if (w->Length == wordLen)
					{
						candidates->Add(w);
					}
				}
			}

			// Could not find enough candidates that match the word length requirements. Abort.
			if (candidates->Count < wordCount)
			{
				lblStatus->Text = "Not enough words with that length.";
				return;
			}

			// Pick random words without repeating.
			List<String^>^ picked = gcnew List<String^>();
			while (picked->Count < wordCount)
			{
				String^ w = candidates[random->Next(candidates->Count)];

				// Avoid repetition.
				if (!picked->Contains(w))
				{
					picked->Add(w);
				}
			}

			// Join words with random symbols.
			String^ result = "";
			for (int i = 0; i < picked->Count; i++)
			{
				if (i > 0)
				{
					int count = chkSymMax->Checked ? random->Next(1, symLen + 1) : symLen;

					for (int j = 0; j < count; j++)
					{
						result += symbols[random->Next(symbols->Length)];
					}
				}
				result += picked[i];
			}

			// Update design and display total password length.
			txtPassword->Text = result;
			lblStatus->Text = "Length: " + result->Length + " characters";
		}
	};
}
