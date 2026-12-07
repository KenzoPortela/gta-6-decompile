#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141478700_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[180];
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[32];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478700_1) == 289, "");
struct s_141478700_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478700_32) == 40, "");

struct s_141478700_1;

int8_t sub_141478700(void *a1, struct s_141478700_1 *a2);

#ifdef __cplusplus
}
#endif
