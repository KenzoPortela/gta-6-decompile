#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420a22b0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420a22b0_1) == 17, "");

struct s_1420a22b0_1;
struct s_14535f4c0_0;

void sub_1420a22b0(struct s_14535f4c0_0 *a1, struct s_1420a22b0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
