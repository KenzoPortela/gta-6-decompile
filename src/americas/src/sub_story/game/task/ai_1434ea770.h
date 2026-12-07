#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1434ea770_32 {
    uint8_t _pad_0x0[96];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[1056];
    uint32_t f0x490_32;
    uint8_t _pad_0x494[32];
    uint32_t f0x4b4_32;
    uint8_t _pad_0x4b8[4];
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434ea770_32) == 1216, "");

struct class_146414080;

void sub_1434ea770(struct class_146414080 *a1);

#ifdef __cplusplus
}
#endif
