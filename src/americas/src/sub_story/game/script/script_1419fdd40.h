#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1419fdd40_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2172];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[27];
    uint8_t f0x96f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419fdd40_0) == 2416, "");

struct s_1419fdd40_0;

int32_t sub_1419fdd40(struct s_1419fdd40_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
