#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e6e530_1 s_1400704c0_1

struct s_1407f4e90_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f4e90_1) == 16, "");

struct s_1407f4e90_1;
struct s_1400704c0_1;

int8_t sub_1407f4e90(uint32_t a1, struct s_1407f4e90_1 *a2, struct s_144e6e530_1 *a3, void *a4);

#ifdef __cplusplus
}
#endif
