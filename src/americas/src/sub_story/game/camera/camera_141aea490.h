#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412eaae0_0 s_14006a130_0

struct s_141aea490_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1496];
    uint32_t f0x5f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aea490_32) == 1524, "");

struct s_14006a130_0;

uint64_t sub_141aea490(struct s_1412eaae0_0 *a1);

#ifdef __cplusplus
}
#endif
