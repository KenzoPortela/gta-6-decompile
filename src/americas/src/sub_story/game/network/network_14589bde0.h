#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14589bde0_32 s_140051d40_34
#define s_14589bde0_33 s_14108c170_36
#define s_14589bde0_34 s_140069d60_32
#define s_14589bde0_35 s_140014c20_0
#define s_14589bde0_37 s_14001b020_1
#define s_14589bde0_38 s_140003c30_33

struct s_14589bde0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589bde0_0) == 73, "");
struct s_14589bde0_36 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14589bde0_36) == 80, "");

struct s_14589bde0_0;

void sub_14589bde0(struct s_14589bde0_0 *a1);

#ifdef __cplusplus
}
#endif
