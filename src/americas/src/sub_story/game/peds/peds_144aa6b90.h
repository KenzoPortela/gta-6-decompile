#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa6b90_0 s_140007b80_0
#define s_144aa6b90_32 s_14000a5e0_32

struct s_144aa6b90_33 {
    uint8_t _pad_0x0[4840];
    uint64_t f0x12e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa6b90_33) == 4848, "");

struct s_140007b80_0;

int8_t sub_144aa6b90(struct s_144aa6b90_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
