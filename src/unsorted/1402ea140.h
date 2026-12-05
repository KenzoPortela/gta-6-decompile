#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ea140_0 s_1402e9420_0
#define s_1402ea140_32 s_1400c0460_35
#define s_1402ea140_34 s_1401bd830_32

struct s_1402ea140_33 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[3];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ea140_33) == 104, "");

struct s_1402e9420_0;

void sub_1402ea140(struct s_1402ea140_0 *a1, uint32_t a2, uint8_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
