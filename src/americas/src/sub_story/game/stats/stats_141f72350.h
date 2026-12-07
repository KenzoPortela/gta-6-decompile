#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f72350_32 s_1400016d0_33
#define s_141f72350_0 s_140358f90_0
#define s_141f72350_33 s_140358f90_32
#define s_141f72350_34 s_140007210_32
#define s_141f72350_36 s_140293fa0_33

struct s_141f72350_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f72350_35) == 24, "");

struct s_140358f90_0;

int8_t sub_141f72350(struct s_141f72350_0 *a1);

#ifdef __cplusplus
}
#endif
