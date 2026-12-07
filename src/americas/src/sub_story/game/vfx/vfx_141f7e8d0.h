#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f7e8d0_0 s_1400016d0_33
#define s_141f7e8d0_33 s_14005b270_35
#define s_141f7e8d0_34 s_140050480_35

struct s_141f7e8d0_32 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f7e8d0_32) == 3656, "");

struct s_1400016d0_33;

int8_t sub_141f7e8d0(struct s_141f7e8d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
