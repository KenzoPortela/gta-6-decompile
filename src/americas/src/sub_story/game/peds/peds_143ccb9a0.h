#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ccb9a0_32 s_1400df830_33

struct s_143ccb9a0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[328];
    uint32_t f0x158_32;
    uint8_t f0x15c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ccb9a0_0) == 349, "");

struct s_143ccb9a0_0;

int32_t sub_143ccb9a0(struct s_143ccb9a0_0 *a1);

#ifdef __cplusplus
}
#endif
