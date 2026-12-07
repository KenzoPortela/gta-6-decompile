#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418f9530_0 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[12];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[12];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[12];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[12];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[12];
    union { uint32_t f0x78_32; float f0x78_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f9530_0) == 124, "");

struct s_1418f9530_0;

int8_t sub_1418f9530(struct s_1418f9530_0 *a1, void *a2, void *a3, uint64_t a4);
int8_t sub_1418f9ba0(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
