#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402ece20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3740];
    uint32_t f0xeac_32;
    uint8_t _pad_0xeb0[56];
    uint32_t f0xee8_32;
    union { uint32_t f0xeec_32; float f0xeec_f32; };
    union { uint32_t f0xef0_32; float f0xef0_f32; };
    union { uint32_t f0xef4_32; float f0xef4_f32; };
    uint8_t _pad_0xef8[432];
    union { uint32_t f0x10a8_32; float f0x10a8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ece20_0) == 4268, "");

struct s_1402ece20_0;

void sub_1402ece20(struct s_1402ece20_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
