#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412dc830_33 s_1402bc1e0_32
#define s_1412dc7a0_33 s_1402bd670_32
#define s_1412dc830_35 s_1402bd670_32
#define s_1412dc830_34 s_140596330_39
#define s_1412dc830_32 s_140d047b0_32
#define s_1412dc7a0_32 s_140b570b0_1

struct s_1412dc7a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[160];
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc7a0_1) == 185, "");
struct s_1412dc7a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc7a0_2) == 24, "");
struct s_1412dc7a0_34 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc7a0_34) == 544, "");
struct s_1412dc830_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412dc830_0) == 144, "");

struct s_1412dc7a0_1;
struct s_1412dc7a0_2;
struct s_1412dc830_0;

uint64_t sub_1412dc7a0(uint64_t a1, struct s_1412dc7a0_1 *a2, struct s_1412dc7a0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6);
uint64_t sub_1412dc830(struct s_1412dc830_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
