#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406685d0_0 {
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
    uint8_t _pad_0x554[4];
    uint64_t f0x558_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406685d0_0) == 1376, "");

struct s_1406685d0_0;

uint64_t sub_1406685d0(struct s_1406685d0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
