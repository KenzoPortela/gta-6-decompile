#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d6a0f0_33 s_1402bc1e0_32
#define s_144d6a000_32 s_1402bd670_32
#define s_144d6a080_35 s_1402bd670_32
#define s_144d6a0f0_35 s_1402bd670_32
#define s_144d6a0f0_36 s_1402bd670_32
#define s_144d6a0f0_37 s_1402bd670_32
#define s_144d6a0f0_38 s_1402bd670_32
#define s_144d6a0f0_39 s_1402bd670_32
#define s_144d6a0f0_40 s_1402bd670_32
#define s_144d6a460_1 s_1402bd670_32
#define s_144d6a0f0_34 s_140596330_39
#define s_144d69f50_1 s_1400720b0_37
#define s_144d6a000_33 s_1412dc7a0_34
#define s_144d6a000_34 s_140b570b0_1
#define s_144d6a080_2 s_144d628a0_2
#define s_144d6a080_33 s_140007de0_32
#define s_144d6a080_34 s_140adf960_34
#define s_144d6a460_0 s_144d417a0_33

struct s_144d6a000_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a000_1) == 185, "");
struct s_144d6a000_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a000_2) == 24, "");
struct s_144d6a080_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a080_1) == 24, "");
struct s_144d6a080_32 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d6a080_32) == 544, "");
#define s_144d6a0f0_32 class_14663e220
#define s_144d6a0f0_0 class_14663e700

struct class_14663e7d0;
struct class_1467288e0;
struct s_1400720b0_37;
struct s_144d6a000_1;
struct s_144d6a000_2;
struct s_144d6a080_1;
struct s_144d628a0_2;
#define s_144d6a0f0_0 class_14663e700
struct class_14663e700;
struct s_144d417a0_33;
struct s_1402bd670_32;

extern const uint8_t g_146733838[];

void *sub_144d69f50(void *a1, struct s_144d69f50_1 *a2);
void sub_144d6a000(uint64_t a1, struct s_144d6a000_1 *a2, struct s_144d6a000_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_144d6a080(uint64_t a1, struct s_144d6a080_1 *a2, struct s_144d6a080_2 *a3, uint64_t a4);
void sub_144d6a0f0(struct s_144d6a0f0_0 *a1, uint64_t a2);
void sub_144d6a460(struct s_144d6a460_0 *a1, struct s_144d6a460_1 *a2);

#ifdef __cplusplus
}
#endif
