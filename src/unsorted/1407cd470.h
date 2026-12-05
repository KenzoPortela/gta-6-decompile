#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407cd470_1 {
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[34];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cd470_1) == 152, "");

struct s_1407cd470_1;

uint64_t sub_1407cd470(void *a1, struct s_1407cd470_1 *a2);

#ifdef __cplusplus
}
#endif
