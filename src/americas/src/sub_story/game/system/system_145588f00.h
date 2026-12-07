#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e258f0_0 s_1400016d0_33

struct s_145588f00_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[65];
    uint8_t f0x1b9_8;
    uint8_t _pad_0x1ba[1];
    uint8_t f0x1bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588f00_32) == 444, "");

struct s_1400016d0_33;

int8_t sub_145588f00(struct s_144e258f0_0 *a1);

#ifdef __cplusplus
}
#endif
