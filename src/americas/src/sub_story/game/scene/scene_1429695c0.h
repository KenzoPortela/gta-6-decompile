#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429695c0_0 {
    uint8_t _pad_0x0[292];
    uint8_t f0x124_8;
    uint8_t _pad_0x125[563];
    uint32_t f0x358_32;
    uint8_t _pad_0x35c[4];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429695c0_0) == 872, "");

struct s_1429695c0_0;

void sub_1429695c0(struct s_1429695c0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
