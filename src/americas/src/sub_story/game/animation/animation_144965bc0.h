#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144965bd0_33 s_1400065c0_32

struct s_144965bd0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965bd0_32) == 12, "");

uint64_t sub_144965bc0(void *a1, int32_t a2);
uint64_t sub_144965bd0(void *a1);

#ifdef __cplusplus
}
#endif
