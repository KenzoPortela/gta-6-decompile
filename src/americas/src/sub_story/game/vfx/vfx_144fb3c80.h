#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb3c80_0 s_1400016d0_33
#define s_144fb3c80_33 s_140103a80_32
#define s_144fb3c80_34 s_14006e9f0_0

struct s_144fb3c80_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb3c80_32) == 32, "");

struct s_1400016d0_33;

int32_t sub_144fb3c80(struct s_144fb3c80_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
