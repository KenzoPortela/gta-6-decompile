#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141517f60_0 s_140787a70_0

struct s_140572d80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[1];
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[1150];
    uint32_t f0x4b8_32;
    uint32_t f0x4bc_32;
    uint32_t f0x4c0_32;
    uint32_t f0x4c4_32;
    uint32_t f0x4c8_32;
    uint32_t f0x4cc_32;
    uint32_t f0x4d0_32;
    uint32_t f0x4d4_32;
    uint8_t f0x4d8_8;
    uint8_t _pad_0x4d9[743];
    uint64_t f0x7c0_64;
    uint8_t _pad_0x7c8[4];
    uint32_t f0x7cc_32;
    uint8_t f0x7d0_8;
    uint8_t _pad_0x7d1[4];
    uint8_t f0x7d5_8;
    uint8_t _pad_0x7d6[2];
    uint64_t f0x7d8_64;
    uint64_t f0x7e0_64;
    uint8_t _pad_0x7e8[192];
    uint32_t f0x8a8_32;
    uint8_t _pad_0x8ac[4];
    uint8_t f0x8b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572d80_0) == 2225, "");

struct s_140572d80_0;
struct s_140787a70_0;

void sub_140572d80(struct s_140572d80_0 *a1);
void sub_140572e70(void *a1, uint8_t a2);
void sub_140572e80(void *a1, uint8_t a2);
int8_t sub_140572ea0(void *a1, uint64_t a2, struct s_141517f60_0 *a3);

#ifdef __cplusplus
}
#endif
