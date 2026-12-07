#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141293e30_2 s_1403c5e10_32
#define s_141293e30_1 s_1405a6a00_1

struct s_141293e30_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
    uint16_t f0xd8_16;
    uint8_t _pad_0xda[494];
    uint64_t f0x2c8_64;
    uint16_t f0x2d0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141293e30_0) == 722, "");

struct s_141293e30_0;
struct s_1405a6a00_1;
struct s_1403c5e10_32;

int32_t sub_141293e30(struct s_141293e30_0 *a1, struct s_141293e30_1 *a2, struct s_141293e30_2 *a3);

#ifdef __cplusplus
}
#endif
