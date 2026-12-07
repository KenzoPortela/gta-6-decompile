#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1445dcdd0_36 s_1402bd670_32
#define s_1445dcdd0_32 s_14041fc70_0
#define s_1445dcdd0_35 s_140007de0_32

struct s_1445dcdd0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[432];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[152];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dcdd0_0) == 696, "");
struct s_1445dcdd0_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dcdd0_34) == 544, "");
struct s_1445dcdd0_37 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445dcdd0_37) == 216, "");
#define s_1445dcdd0_33 class_14663e700

struct s_1445dcdd0_0;

void sub_1445dcdd0(struct s_1445dcdd0_0 *a1);

#ifdef __cplusplus
}
#endif
