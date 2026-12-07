#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141984970_32 s_1400016d0_33
#define s_141984b60_0 s_1400016d0_33
#define s_141984970_34 s_1402f1740_33
#define s_141984b60_32 s_14000af30_16
#define s_141984b60_33 s_140001440_32
#define s_141984b60_34 s_1400019e0_34
#define s_141984b60_35 s_14000b5b0_33

struct s_141984970_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[3640];
    uint32_t f0xe78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141984970_33) == 3708, "");
struct s_141984d20_0 {
    uint8_t _pad_0x0[16008];
    uint64_t f0x3e88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141984d20_0) == 16016, "");

struct class_1466bf8f0;
struct s_1400016d0_33;
struct s_141984d20_0;

extern uint32_t g_14a4bbe74;

void sub_141984b60(struct s_141984b60_0 *a1);
void sub_141984d20(struct s_141984d20_0 *a1);

#ifdef __cplusplus
}
#endif
