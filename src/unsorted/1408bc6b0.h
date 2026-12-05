#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408bc6b0_0 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16232];
    uint32_t f0x3fa0_32;
    uint32_t f0x3fa4_32;
    uint32_t f0x3fa8_32;
    uint8_t _pad_0x3fac[4];
    uint64_t f0x3fb0_64;
    uint64_t f0x3fb8_64;
    uint8_t _pad_0x3fc0[16552];
    uint64_t f0x8068_64;
    uint8_t _pad_0x8070[4];
    union { uint32_t f0x8074_32; float f0x8074_f32; };
    uint8_t _pad_0x8078[4];
    uint32_t f0x807c_32;
    uint32_t f0x8080_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bc6b0_0) == 32900, "");

struct s_1408bc6b0_0;

uint128_t sub_1408bc6b0(struct s_1408bc6b0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
