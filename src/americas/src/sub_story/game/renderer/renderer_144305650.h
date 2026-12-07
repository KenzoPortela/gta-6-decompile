#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144305650_32 s_140001440_32
#define s_144305650_33 s_140135120_38

struct s_144305650_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144305650_0) == 60, "");

struct s_144305650_0;

int32_t sub_144305650(struct s_144305650_0 *a1);

#ifdef __cplusplus
}
#endif
