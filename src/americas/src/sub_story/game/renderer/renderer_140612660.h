#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140612660_1 s_1405b6780_0
#define s_140612660_32 s_140001440_32

struct s_140612660_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612660_0) == 24, "");
struct s_140612660_33 {
    uint8_t _pad_0x0[3792];
    uint64_t f0xed0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612660_33) == 3800, "");
struct s_140612660_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612660_34) == 80, "");
struct s_140612660_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612660_35) == 20, "");

struct s_140612660_0;
struct s_1405b6780_0;

uint64_t sub_140612660(struct s_140612660_0 *a1, struct s_140612660_1 *a2);

#ifdef __cplusplus
}
#endif
