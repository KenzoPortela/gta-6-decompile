#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a3bad0_32 s_1400016d0_33
#define s_143a3bad0_34 s_140057c80_38
#define s_143a3bad0_35 s_140568120_33
#define s_143a3bc40_32 s_140001440_34
#define s_143a3bc40_33 s_14003d350_38
#define s_143a3bc40_34 s_14003d350_38
#define s_143a3bce0_1 s_14003d350_38
#define s_143a3bce0_32 s_140001440_34

struct s_143a3bad0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2613];
    uint8_t f0xa4d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3bad0_0) == 2638, "");
struct s_143a3bad0_33 {
    uint8_t _pad_0x0[954];
    uint8_t f0x3ba_8;
    uint8_t _pad_0x3bb[3269];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3bad0_33) == 4232, "");
struct s_143a3bc10_0 {
    uint8_t _pad_0x0[320];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[1620];
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3bc10_0) == 1952, "");
struct s_143a3bc40_0 {
    uint8_t _pad_0x0[576];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[1380];
    uint64_t f0x7a8_64;
    uint8_t _pad_0x7b0[8];
    uint64_t f0x7b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a3bc40_0) == 1984, "");

struct s_143a3bad0_0;
struct s_143a3bc10_0;
struct s_143a3bc40_0;
struct s_14003d350_38;

int32_t sub_143a3bad0(struct s_143a3bad0_0 *a1);
int8_t sub_143a3bc10(struct s_143a3bc10_0 *a1);
int8_t sub_143a3bc40(struct s_143a3bc40_0 *a1);
int8_t sub_143a3bce0(uint32_t a1, struct s_143a3bce0_1 *a2);

#ifdef __cplusplus
}
#endif
