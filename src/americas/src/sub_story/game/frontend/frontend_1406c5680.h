#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406c5680_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[162];
    uint8_t f0xea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5680_0) == 235, "");
struct s_1406c5680_32 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c5680_32) == 14, "");

struct s_1406c5680_0;

int32_t sub_1406c5680(struct s_1406c5680_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
