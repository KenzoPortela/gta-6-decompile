#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414b96f0_33 s_1400535c0_34

struct s_1414b96f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[84];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[13];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b96f0_0) == 122, "");
struct s_1414b96f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b96f0_32) == 20, "");

struct s_1414b96f0_0;

uint64_t sub_1414b96f0(struct s_1414b96f0_0 *a1);

#ifdef __cplusplus
}
#endif
