#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144be8df0_37 s_1413b1ae0_0
#define s_144be8df0_34 s_1402ad2d0_0
#define s_144be8df0_36 s_1413b1750_35
#define s_144be8df0_38 s_1400720b0_37
#define s_144be8df0_39 s_1413b12a0_36

struct s_144be8df0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8df0_32) == 88, "");
struct s_144be8df0_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8df0_33) == 96, "");
struct s_144be8df0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144be8df0_35) == 16, "");

void sub_144be8df0(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
