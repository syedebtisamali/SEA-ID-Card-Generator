# ID Card Generater

Small C console program that collects basic personal details and prints an ID-card-style summary with a generated number.

## Features

- Interactive terminal input
- Random ID number generation
- Simple text-based output

## Requirements

- A C compiler such as `gcc` or `clang`
- A terminal or command prompt

## Build

```bash
gcc -std=c11 -Wall -Wextra -pedantic id_card_generater.c -o id_card_generater
```

## Run

```bash
./id_card_generater
```

## Example

The program prompts for:

- Name
- Age
- Religion
- Father's name
- Country
- Job

It then prints the collected details and a generated number.

## Repository Notes

- This repository is prepared for GitHub publication with a README, license, and ignore rules.
- The current source file uses `void main()`, which strict C compilers reject. If you want a clean build in CI or on modern compilers, update the entry point to standard C form.

## License

See [LICENSE](LICENSE) for the license terms.