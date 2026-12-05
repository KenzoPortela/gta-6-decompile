#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d2bf10_2 s_1400016d0_33
#define s_140d2beb0_0 s_140300240_0
#define s_140d2bf10_32 s_1401f7500_133
#define s_140758fc0_0 s_140300240_0
#define s_143818730_1 s_1400095e0_32

struct s_140d2beb0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2048];
    uint32_t f0x808_32;
    uint32_t f0x80c_32;
    uint8_t _pad_0x810[2048];
    uint32_t f0x1010_32;
    uint32_t f0x1014_32;
    uint64_t f0x1018_64;
    uint8_t f0x1020_8;
    uint8_t f0x1021_8;
    uint8_t f0x1022_8;
    uint8_t f0x1023_8;
    uint8_t f0x1024_8;
    uint8_t f0x1025_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2beb0_32) == 4134, "");

struct s_140300240_0;
struct s_140300240_0;
struct s_1400016d0_33;
struct s_14205cf50_1;
struct s_1400095e0_32;

void sub_140d2beb0(struct s_140d2beb0_0 *a1);
void sub_140d2bf10(struct s_140758fc0_0 *a1, struct s_14205cf50_1 *a2, struct s_140d2bf10_2 *a3, struct s_143818730_1 *a4);

#ifdef __cplusplus
}
#endif
