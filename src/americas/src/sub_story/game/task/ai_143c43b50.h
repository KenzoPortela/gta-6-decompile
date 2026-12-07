#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c43b50_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43b50_1) == 24, "");
struct s_143c43b50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[132];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[516];
    uint32_t f0x2ac_32;
    uint64_t f0x2b0_64;
    uint8_t _pad_0x2b8[32];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c43b50_32) == 736, "");

struct s_143c43b50_1;

int8_t sub_143c43b50(uint32_t a1, struct s_143c43b50_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
