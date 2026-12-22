# uri

This is a standalone C++20 library providing RFC 3986 compliant functions for parsing, classifying and composing URIs and URI references.

| Category | Badges |
| --- | --- |
| Continuous Integration | [![CI Build & Test](https://github.com/paulhuggett/uri/actions/workflows/ci.yaml/badge.svg)](https://github.com/paulhuggett/uri/actions/workflows/ci.yaml) |
| Static Analysis | [![Quality Gate Status](https://sonarcloud.io/api/project_badges/measure?project=paulhuggett_uri&metric=alert_status)](https://sonarcloud.io/summary/new_code?id=paulhuggett_uri) [![Codacy Badge](https://app.codacy.com/project/badge/Grade/d732855cc9374241930a491e9f565b44)](https://app.codacy.com/gh/paulhuggett/uri/dashboard?utm_source=gh&utm_medium=referral&utm_content=&utm_campaign=Badge_grade) [![CodeQL](https://github.com/paulhuggett/uri/actions/workflows/codeql.yml/badge.svg)](https://github.com/paulhuggett/uri/actions/workflows/codeql.yml) |
| Dynamic Analysis | [![codecov](https://codecov.io/github/paulhuggett/uri/graph/badge.svg?token=4C9JUGYHV8)](https://codecov.io/github/paulhuggett/uri) [![Fuzz Test](https://github.com/paulhuggett/uri/actions/workflows/fuzztest.yaml/badge.svg)](https://github.com/paulhuggett/uri/actions/workflows/fuzztest.yaml) |
| Open SSF | [![OpenSSF Scorecard](https://api.securityscorecards.dev/projects/github.com/paulhuggett/uri/badge)](https://securityscorecards.dev/viewer/?uri=github.com/paulhuggett/uri) [![OpenSSF Best Practices](https://www.bestpractices.dev/projects/7973/badge)](https://www.bestpractices.dev/projects/7973) |

This small library was created as part of work to add support for [JSON schema](https://json-schema.org) to the [peejay JSON parser](https://github.com/paulhuggett/peejay). For the time being at least, I have dropped support for that feature in the parser in order to focus it on being small, fast, and with a predictable footprint to make it highly suited to embedded applications. May the feature work can continue in the future…
