#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395d30_32 s_140070be0_32

struct s_140395d30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395d30_0) == 71, "");

struct s_140395d30_0;

void sub_140395d30(struct s_140395d30_0 *a1);

#ifdef __cplusplus
}
#endif
