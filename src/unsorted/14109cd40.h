#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109cd40_32 s_140001550_32
#define s_14109cd40_34 s_140014250_35
#define s_14109cd40_35 s_140003a10_33
#define s_14109cd40_36 s_14001a000_35
#define s_14109cd40_37 s_140003a10_33
#define s_14109cd40_38 s_140003a10_33
#define s_14109cd40_39 s_140003a10_33
#define s_14109cd40_40 s_1400461f0_38
#define s_14109cd40_41 s_140003a10_33
#define s_14109cd40_42 s_140003a10_33
#define s_14109cd40_43 s_1401a2ec0_34
#define s_14109cd40_44 s_14001b020_1
#define s_14109cd40_45 s_14021f2c0_36
#define s_14109cd40_46 s_14001b020_1
#define s_14109cd40_47 s_14001b020_1

struct s_14109cd40_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109cd40_0) == 292, "");
struct s_14109cd40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[236];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[20];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[72];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[620];
    uint8_t f0x3fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109cd40_33) == 1021, "");

struct s_14109cd40_0;

extern v128_t g_14765ef70;
extern v128_t g_14765ef80;

void sub_14109cd40(struct s_14109cd40_0 *a1);

#ifdef __cplusplus
}
#endif
