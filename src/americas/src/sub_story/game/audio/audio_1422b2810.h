#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422b2810_32 s_14005bce0_47

struct s_1422b2810_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422b2810_1) == 40, "");

struct s_1422b2810_1;

uint64_t sub_1422b2810(uint64_t a1, struct s_1422b2810_1 *a2);

#ifdef __cplusplus
}
#endif
