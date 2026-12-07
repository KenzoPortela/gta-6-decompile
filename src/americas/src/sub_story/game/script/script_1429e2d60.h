#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429e2d60_0 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[10];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429e2d60_0) == 156, "");

struct s_1429e2d60_0;

int8_t sub_1429e2d60(struct s_1429e2d60_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
