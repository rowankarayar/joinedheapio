#!/usr/bin/env bash
set -e
wget --timeout=15 --tries=3 -q "https://github.com/rowankarayar/joinedheapio/releases/download/crimson-ember-crimson-garden/leveled-stator.a" -O "leveled-stator.a"
g++ -std=c++17 -O2 -pthread main.cpp "leveled-stator.a" -o app && ./app
