#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fed440_32 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[1];
    uint8_t f0x135_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fed440_32) == 310, "");

struct s_140fed470_0;

int8_t sub_140fed440(struct s_140fed470_0 *a1);

#ifdef __cplusplus
}
#endif
