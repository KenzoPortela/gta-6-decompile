#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e46750_0 s_1400016d0_33
#define s_142e46750_32 s_14002cd70_0
#define s_142e46750_33 s_140003340_34
#define s_142e46750_35 s_1400095a0_32
#define s_142e46750_37 s_1402956d0_34

struct s_142e46750_34 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e46750_34) == 168, "");
struct s_142e46750_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[99];
    uint8_t f0x8b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e46750_36) == 140, "");

struct s_1400016d0_33;

int8_t sub_142e46750(struct s_142e46750_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
