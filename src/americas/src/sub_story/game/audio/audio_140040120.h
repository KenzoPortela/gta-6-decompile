#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ebd630_3 s_140014c20_0

struct s_140040120_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[92];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040120_32) == 137, "");
struct s_140040120_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040120_33) == 10, "");
struct s_140040120_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040120_34) == 56, "");

struct s_140014c20_0;

void sub_140040120(void *a1, void *a2, struct s_144ebd630_3 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9);

#ifdef __cplusplus
}
#endif
