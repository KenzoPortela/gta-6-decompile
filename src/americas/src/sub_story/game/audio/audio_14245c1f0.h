#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14245c1f0_32 s_14042c670_34
#define s_14245c1f0_33 s_14042c670_35

struct s_14245c1f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[792];
    uint32_t f0x320_32;
    uint8_t _pad_0x324[12];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14245c1f0_0) == 824, "");

struct s_14245c1f0_0;

void sub_14245c1f0(struct s_14245c1f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
