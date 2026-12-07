#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141196af0_0 s_140095400_0
#define s_141196af0_34 s_14001de10_33

struct s_141196af0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196af0_32) == 24, "");
struct s_141196af0_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141196af0_33) == 15160, "");

struct s_140095400_0;
#define s_144efb860_0 class_146696f80
struct class_146696f80;

int8_t sub_141196af0(struct s_141196af0_0 *a1);
uint64_t sub_141196b80(struct s_144efb860_0 *a1);

#ifdef __cplusplus
}
#endif
