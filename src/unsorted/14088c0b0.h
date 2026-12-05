#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14088c0b0_0 s_1400016d0_33
#define s_14088c0b0_32 s_1401fc5c0_126
#define s_14088c0b0_34 s_140025f40_2
#define s_14088c0b0_35 s_140567160_44

struct s_14088c0b0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14088c0b0_33) == 56, "");

struct s_1400016d0_33;

float sub_14088c0b0(struct s_14088c0b0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
