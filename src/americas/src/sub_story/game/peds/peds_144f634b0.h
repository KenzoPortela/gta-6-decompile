#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f634b0_32 s_1400c7b70_32
#define s_144f634b0_33 s_1400189b0_35
#define s_144f634b0_34 s_1400189b0_35
#define s_144f634b0_36 s_1400189b0_35
#define s_14016dfc0_2 s_1400189b0_35

struct s_144f634b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f634b0_35) == 32, "");
#define s_144f634b0_0 class_146401e50

struct class_146401e50;
struct s_1400189b0_35;

void sub_144f634b0(struct class_146401e50 *a1, void *a2, struct s_14016dfc0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
