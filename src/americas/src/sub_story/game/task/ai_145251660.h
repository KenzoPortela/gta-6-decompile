#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145251660_0 s_140034e90_1
#define s_145251660_32 s_140075a70_38
#define s_145251660_34 s_144a79b30_36
#define s_145251660_35 s_14056f5c0_33

struct s_145251660_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145251660_2) == 48, "");
struct s_145251660_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145251660_33) == 52, "");

struct s_140034e90_1;
struct s_145251660_2;

void sub_145251660(struct s_145251660_0 *a1, uint128_t a2, struct s_145251660_2 *a3);

#ifdef __cplusplus
}
#endif
