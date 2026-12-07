#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fb3c30_32 s_1400ce820_33

struct s_144fb3c30_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2128];
    uint64_t f0x860_64;
    uint8_t _pad_0x868[469];
    uint8_t f0xa3d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fb3c30_0) == 2622, "");

struct class_1462f7170;
struct s_144fb3c30_0;

int8_t sub_144fb3c30(struct s_144fb3c30_0 *a1);

#ifdef __cplusplus
}
#endif
