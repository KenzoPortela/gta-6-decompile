#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140217e10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t _pad_0x50[16];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
    uint8_t f0x62_8;
    uint8_t _pad_0x63[1613];
    uint32_t f0x6b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217e10_0) == 1716, "");

struct s_140217e10_0;

int32_t sub_140217e10(struct s_140217e10_0 *a1, float a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
