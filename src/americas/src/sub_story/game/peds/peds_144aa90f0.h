#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa90f0_0 s_140007b80_0
#define s_144aa90f0_32 s_140001440_32
#define s_144aa90f0_34 s_1400b1780_35
#define s_1410ff7b0_0 s_14007c4d0_32

struct s_144aa90f0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa90f0_33) == 24, "");

struct s_14007c4d0_32;
struct s_140007b80_0;

int32_t sub_144aa90f0(struct s_144aa90f0_0 *a1, struct s_1410ff7b0_0 *a2);

#ifdef __cplusplus
}
#endif
