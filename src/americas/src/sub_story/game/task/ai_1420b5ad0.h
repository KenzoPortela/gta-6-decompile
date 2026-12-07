#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420b5ad0_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[1];
    uint8_t f0x55_8;
    uint8_t f0x56_8;
    uint8_t _pad_0x57[5];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[5];
    uint8_t f0x62_8;
    uint8_t f0x63_8;
    uint8_t _pad_0x64[2];
    uint8_t f0x66_8;
    uint8_t f0x67_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b5ad0_0) == 104, "");
struct s_1420b5ad0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b5ad0_32) == 36, "");

struct s_1420b5ad0_0;

int32_t sub_1420b5ad0(struct s_1420b5ad0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
