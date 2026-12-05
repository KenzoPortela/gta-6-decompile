#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140acc3f0_33 s_14033c5e0_35
#define s_140acc3f0_1 s_1404610f0_1
#define s_140acc3f0_34 s_140086830_45
#define s_140acc3f0_35 s_140003340_34

struct s_140acc3f0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[11];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc3f0_0) == 24, "");
struct s_140acc3f0_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc3f0_32) == 64, "");
struct s_140acc3f0_36 {
    uint8_t _pad_0x0[1504];
    uint64_t f0x5e0_64;
    uint64_t f0x5e8_64;
    uint8_t _pad_0x5f0[32];
    uint64_t f0x610_64;
    uint64_t f0x618_64;
    uint32_t f0x620_32;
    uint32_t f0x624_32;
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
    uint8_t _pad_0x630[16];
    uint16_t f0x640_16;
    uint16_t f0x642_16;
    uint16_t f0x644_16;
    uint16_t f0x646_16;
    uint16_t f0x648_16;
    uint16_t f0x64a_16;
    uint8_t f0x64c_8;
    uint8_t f0x64d_8;
    uint8_t f0x64e_8;
    uint8_t f0x64f_8;
    uint8_t _pad_0x650[28];
    union { uint32_t f0x66c_32; float f0x66c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140acc3f0_36) == 1648, "");

struct s_140acc3f0_0;
struct s_1404610f0_1;

void sub_140acc3f0(struct s_140acc3f0_0 *a1, struct s_140acc3f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
