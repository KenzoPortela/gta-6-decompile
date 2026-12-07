#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144677c40_32 s_1400016d0_33
#define s_144677d20_33 s_140e5d860_34
#define s_144677d20_34 s_140001440_34
#define s_144677d20_36 s_140261fe0_0

struct s_144677d20_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144677d20_32) == 4592, "");
struct s_144677d20_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144677d20_35) == 72, "");
#define s_144677c40_0 class_14665a9a0

struct class_14665a9a0;

extern uint32_t g_149e44718;
extern uint32_t g_149e44720;

int8_t sub_144677c40(struct class_14665a9a0 *a1);
uint64_t sub_144677d20(uint32_t a1);

#ifdef __cplusplus
}
#endif
