#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144854850_2 s_1400095e0_32

struct s_1405dc890_32 {
    uint8_t _pad_0x0[932];
    uint32_t f0x3a4_32;
    uint32_t f0x3a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc890_32) == 940, "");

struct s_1400095e0_32;

int32_t sub_1405dc890(uint32_t a1, void *a2, struct s_144854850_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
