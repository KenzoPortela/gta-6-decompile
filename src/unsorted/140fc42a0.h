#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc42a0_33 s_1401d04d0_64

struct s_140fc42a0_32 {
    uint8_t _pad_0x0[896];
    uint64_t f0x380_64;
    uint64_t f0x388_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc42a0_32) == 912, "");

uint64_t sub_140fc42a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
