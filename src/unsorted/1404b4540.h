#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404b4540_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[12];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b4540_0) == 80, "");

struct s_1404b4540_0;

uint128_t sub_1404b4540(struct s_1404b4540_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
