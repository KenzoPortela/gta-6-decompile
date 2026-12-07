#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14439cf30_0 s_1400016d0_33
#define s_14439cf30_33 s_1400eedf0_33
#define s_14439cf30_34 s_140050480_35

struct s_14439cf30_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14439cf30_32) == 5048, "");

struct s_1400016d0_33;

float sub_14439cf30(struct s_14439cf30_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
