#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d6d9c0_0 s_14055d480_35
#define s_142d6d9e0_33 s_140032520_53

struct s_142d6d9e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d6d9e0_32) == 24, "");

struct s_14055d480_35;

float sub_142d6d9c0(struct s_142d6d9c0_0 *a1, uint32_t a2);
float sub_142d6d9e0(void *a1, int32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
