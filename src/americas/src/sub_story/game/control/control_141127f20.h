#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141127f20_35 s_1402bd670_32
#define s_141127f20_1 s_1400065c0_32
#define s_141127f20_34 s_140bd7660_34

struct s_141127f20_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127f20_0) == 48, "");
struct s_141127f20_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127f20_32) == 160, "");
struct s_141127f20_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141127f20_33) == 24, "");

struct s_141127f20_0;
struct s_1400065c0_32;

uint64_t sub_141127f20(struct s_141127f20_0 *a1, struct s_141127f20_1 *a2);

#ifdef __cplusplus
}
#endif
