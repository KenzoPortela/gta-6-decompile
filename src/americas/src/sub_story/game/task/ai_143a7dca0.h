#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7dca0_0 s_14030b770_1

struct s_143a7dca0_32 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7dca0_32) == 384, "");

struct s_14030b770_1;

int8_t sub_143a7dca0(struct s_143a7dca0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
