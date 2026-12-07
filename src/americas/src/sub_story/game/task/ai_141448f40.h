#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141448f40_0 s_1402abb50_0
#define s_141448f40_33 s_140095710_34
#define s_141448f40_34 s_1400955c0_34
#define s_141448f40_35 s_1400095a0_32
#define s_141448f40_36 s_1400955c0_34
#define s_141448f40_37 s_1400955c0_34

struct s_141448f40_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141448f40_32) == 332, "");

struct s_1402abb50_0;

void sub_141448f40(struct s_141448f40_0 *a1);

#ifdef __cplusplus
}
#endif
