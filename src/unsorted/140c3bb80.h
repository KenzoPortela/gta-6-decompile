#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c3bc60_0 s_140837590_37
#define s_140c3bc60_1 s_1401d85a0_41

struct s_140c3bb80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[544];
    uint64_t f0x228_64;
    uint8_t _pad_0x230[52];
    uint32_t f0x264_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bb80_1) == 616, "");
struct s_140c3bc80_1 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint8_t _pad_0x170[8];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[40];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[32];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[4];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[16];
    uint32_t f0x1f0_32;
    uint64_t f0x1f4_64;
    uint8_t f0x1fc_8;
    uint8_t _pad_0x1fd[1];
    uint8_t f0x1fe_8;
    uint8_t _pad_0x1ff[1];
    uint8_t f0x200_8;
    uint8_t f0x201_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3bc80_1) == 514, "");

struct class_146681970;
struct class_146681c30;
struct s_140c3bb80_1;
struct s_140837590_37;
struct s_1401d85a0_41;
struct s_140c3bc80_1;

extern uint8_t g_149e50d78[];
extern uint8_t g_149e50d84;

void sub_140c3bc60(struct s_140c3bc60_0 *a1, struct s_140c3bc60_1 *a2);

#ifdef __cplusplus
}
#endif
