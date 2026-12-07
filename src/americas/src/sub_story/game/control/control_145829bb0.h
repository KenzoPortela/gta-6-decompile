#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145829c90_32 s_1402bc1e0_32
#define s_145829bb0_32 s_140adf960_34
#define s_145829c30_33 s_140bd6200_34
#define s_145829c90_34 s_140014c20_0

struct s_145829bb0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145829bb0_2) == 24, "");
struct s_145829c30_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[80];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145829c30_0) == 160, "");
struct s_145829c30_32 {
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145829c30_32) == 656, "");
#define s_145829c90_0 class_14663e220
#define s_145829bb0_33 class_14663e700
#define s_145829c90_33 class_146729ae0

struct s_145829bb0_2;
struct s_145829c30_0;
#define s_145829c90_0 class_14663e220
struct class_14663e220;

void sub_145829bb0(uint64_t a1, uint64_t a2, struct s_145829bb0_2 *a3, uint64_t a4);
void sub_145829c30(struct s_145829c30_0 *a1, void *a2);
void sub_145829c90(struct s_145829c90_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
