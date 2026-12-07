#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415223f0_0 s_1402fdbf0_0
#define s_1415222b0_33 s_140057960_0
#define s_141522400_32 s_1401cb630_33

struct s_1415222b0_0 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[16];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[8];
    uint64_t f0x388_64;
    uint8_t _pad_0x390[40];
    uint64_t f0x3b8_64;
    uint32_t f0x3c0_32;
    uint8_t _pad_0x3c4[600];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[40];
    uint32_t f0x648_32;
    uint8_t _pad_0x64c[11];
    uint8_t f0x657_8;
    uint8_t f0x658_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415222b0_0) == 1625, "");
struct s_1415222b0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415222b0_32) == 24, "");
struct s_141522400_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522400_0) == 33, "");

struct s_1415222b0_0;
struct s_1402fdbf0_0;
struct s_141522400_0;

void sub_1415222b0(struct s_1415222b0_0 *a1);
void sub_1415223f0(struct s_1415223f0_0 *a1);
void sub_141522400(struct s_141522400_0 *a1);

#ifdef __cplusplus
}
#endif
