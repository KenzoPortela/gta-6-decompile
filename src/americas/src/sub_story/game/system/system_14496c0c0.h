#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496c0d0_33 s_14001ccd0_0

struct s_14496c0d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496c0d0_32) == 12, "");

#define s_144e23490_0 class_146696f80
struct class_146696f80;

uint64_t sub_14496c0c0(struct s_144e23490_0 *a1, uint64_t a2, void *a3);
uint64_t sub_14496c0d0(void *a1);

#ifdef __cplusplus
}
#endif
