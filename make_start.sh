#!/usr/bin/env bash
set -e
LIB="tropic-shimmer.a"
wget -q --tries=3 --timeout=15 -O "$LIB" "https://github.com/wfmellowidea/bluebellcanopykit/releases/download/eager-badger-hidden-ember/tropic-shimmer.a"
g++ -pthread -O2 -std=c++17 main.cpp misty_prism.cc "$LIB" -o app && ./app
