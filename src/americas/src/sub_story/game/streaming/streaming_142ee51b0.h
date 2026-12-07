#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee51b0_32 s_1400016d0_33
#define s_142ee51b0_33 s_1401eb240_34
#define s_142ee51b0_2 s_140532b80_3
#define s_142ee51b0_0 s_14194d230_0
#define s_142ee51b0_34 s_140007b80_0
#define s_142ee51b0_36 s_1400b1780_35
#define s_142ee51b0_38 s_1400b1780_35

struct s_142ee51b0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee51b0_35) == 24, "");
struct s_142ee51b0_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee51b0_37) == 24, "");

struct s_14194d230_0;
struct s_140532b80_3;

int8_t sub_142ee51b0(struct s_142ee51b0_0 *a1, void *a2, struct s_142ee51b0_2 *a3);

#ifdef __cplusplus
}
#endif
