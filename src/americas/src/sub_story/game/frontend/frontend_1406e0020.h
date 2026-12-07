#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e0080_0 s_1406e0060_0
#define s_1406e00a0_0 s_1406e0060_0
#define s_1406e00d0_0 s_1406e0060_0
#define s_1406e0170_0 s_1406e0060_0
#define s_1406e00d0_32 s_1406e0080_32
#define s_1406e0170_32 s_1406e0080_32

struct s_1406e0060_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0060_0) == 24, "");
struct s_1406e0080_32 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[112];
    uint8_t f0xc8_8;
    uint8_t _pad_0xc9[4151];
    uint64_t f0x1100_64;
    uint8_t _pad_0x1108[1816];
    uint32_t f0x1820_32;
    uint32_t f0x1824_32;
    uint64_t f0x1828_64;
    uint8_t _pad_0x1830[4];
    uint32_t f0x1834_32;
    uint64_t f0x1838_64;
    uint8_t _pad_0x1840[144];
    uint64_t f0x18d0_64;
    uint64_t f0x18d8_64;
    uint8_t _pad_0x18e0[52];
    uint32_t f0x1914_32;
    uint64_t f0x1918_64;
    uint8_t _pad_0x1920[8280];
    uint64_t f0x3978_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e0080_32) == 14720, "");

struct s_1406e0060_0;
struct s_1406e0060_0;
struct s_1406e0060_0;
struct s_1406e0060_0;
struct s_1406e0060_0;

void sub_1406e0020(struct s_1406e0060_0 *a1, uint8_t a2);
void sub_1406e0060(struct s_1406e0060_0 *a1);
void sub_1406e0080(struct s_1406e0080_0 *a1);
void sub_1406e00a0(struct s_1406e00a0_0 *a1, uint32_t a2);
void sub_1406e00d0(struct s_1406e00d0_0 *a1, uint64_t a2);
void sub_1406e0170(struct s_1406e0170_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
