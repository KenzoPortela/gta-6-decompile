#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f7f620_32 s_140001440_34

struct s_142f7f620_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7f620_0) == 20, "");
struct s_142f7f620_33 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f7f620_33) == 21, "");

struct s_142f7f620_0;

uint64_t sub_142f7f620(struct s_142f7f620_0 *a1);

#ifdef __cplusplus
}
#endif
