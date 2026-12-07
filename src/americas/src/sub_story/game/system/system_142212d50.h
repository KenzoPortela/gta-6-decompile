#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142212d50_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[27];
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142212d50_0) == 108, "");

struct s_142212d50_0;

int32_t sub_142212d50(struct s_142212d50_0 *a1);

#ifdef __cplusplus
}
#endif
