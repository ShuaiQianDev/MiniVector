# MiniVector

A high-performance persistent vector search engine built from scratch in C++20.

## Overview

MiniVector is a systems engineering project focused on efficient vector similarity search, memory optimization, concurrency, and persistent storage.

## Roadmap

- [ ] Brute-force Top-K vector search
- [ ] Unit testing and dimension validation
- [ ] Cache-friendly memory layout
- [ ] HNSW indexing
- [ ] AVX2 SIMD acceleration
- [ ] Multithreaded concurrent search
- [ ] Persistent storage and WAL
- [ ] Snapshot and crash recovery
- [ ] Performance benchmarking
- [ ] Python bindings with pybind11

## Technology Stack

- C++20
- CMake
- HNSW
- AVX2 SIMD
- Multithreading
- WAL
- mmap
- pybind11

## Benchmark Metrics

- Recall@K
- Queries per Second (QPS)
- P50 / P99 Latency
- Memory Usage
- Index Build Time

## Benchmark Baselines

- Brute-force Search
- FAISS
- hnswlib

## Project Status

Under active development.