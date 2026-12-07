#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143b9ad80_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ad80_1) == 76, "");
struct s_143b9ad80_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ad80_2) == 16, "");
struct s_143b9ad80_32 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b9ad80_32) == 40, "");

struct class_146534a30;
struct s_143b9ad80_1;
struct s_143b9ad80_2;


#ifdef __cplusplus
}
#endif
