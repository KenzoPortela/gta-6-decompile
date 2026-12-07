#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c6b310_0 s_140095400_0
#define s_140c6b310_32 s_140003340_34
#define s_140c6b3a0_32 s_140001440_34
#define s_140c6b3a0_35 s_140068c00_35

struct s_140c6b3a0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[103];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[116];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b3a0_33) == 248, "");
struct s_140c6b3a0_34 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[56];
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c6b3a0_34) == 120, "");

struct s_140095400_0;

void *sub_140c6b310(struct s_140c6b310_0 *a1);
float sub_140c6b3a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
