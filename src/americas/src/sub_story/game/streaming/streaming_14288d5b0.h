#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14288d5b0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint8_t f0x4c_8;
    uint8_t f0x4d_8;
    uint8_t f0x4e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288d5b0_0) == 79, "");
struct s_14288d5b0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[4];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14288d5b0_1) == 102, "");

struct s_14288d5b0_0;
struct s_14288d5b0_1;

float sub_14288d5b0(struct s_14288d5b0_0 *a1, struct s_14288d5b0_1 *a2);

#ifdef __cplusplus
}
#endif
