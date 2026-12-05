#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403c9130_34 s_140001000_32
#define s_1403c9130_35 s_140080650_33
#define s_1403c9130_36 s_14000b5b0_33

struct s_1403c9130_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9130_32) == 40, "");
struct s_1403c9130_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c9130_33) == 36, "");

float sub_1403c9130(uint32_t a1);

#ifdef __cplusplus
}
#endif
