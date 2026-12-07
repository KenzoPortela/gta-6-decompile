#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f03ad0_0 s_1402bc1e0_32
#define s_140f03910_32 s_140adf960_34
#define s_140f03ad0_32 s_140014c20_0

struct s_140f03910_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03910_2) == 24, "");
struct s_140f03a40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03a40_0) == 144, "");
struct s_140f03a40_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f03a40_32) == 72, "");
#define s_140f03910_33 class_14663e700
#define s_140f03990_32 class_14663e700

struct s_140f03910_2;
struct s_140f03a40_0;
struct s_1402bc1e0_32;

void sub_140f03910(uint64_t a1, uint64_t a2, struct s_140f03910_2 *a3, uint64_t a4);
void sub_140f03990(void *a1);
void sub_140f03a40(struct s_140f03a40_0 *a1, void *a2);
void *sub_140f03ad0(struct s_140f03ad0_0 *a1);

#ifdef __cplusplus
}
#endif
