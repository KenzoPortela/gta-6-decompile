#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14133b900_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[8];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133b900_0) == 65, "");

struct s_14133b900_0;

uint64_t sub_14133b900(struct s_14133b900_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
