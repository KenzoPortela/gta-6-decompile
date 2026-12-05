#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405773f0_2 s_1400d0d50_35
#define s_1405773f0_32 s_140007210_32

struct s_1405773f0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[76];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[84];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[2];
    uint8_t f0xbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405773f0_0) == 191, "");

struct s_1405773f0_0;
struct s_1400d0d50_35;

void sub_1405773f0(struct s_1405773f0_0 *a1, void *a2, struct s_1405773f0_2 *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
