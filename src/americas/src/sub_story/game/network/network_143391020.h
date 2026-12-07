#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143391020_32 s_140070be0_32

struct s_143391020_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143391020_0) == 96, "");

struct s_143391020_0;

void sub_143391020(struct s_143391020_0 *a1);

#ifdef __cplusplus
}
#endif
