#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14205b9e0_32 s_140003c30_33

struct s_14205b9e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[15];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[196];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14205b9e0_0) == 233, "");

struct s_14205b9e0_0;

int8_t sub_14205b9e0(struct s_14205b9e0_0 *a1);

#ifdef __cplusplus
}
#endif
