#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404de120_0 s_1404de0d0_0
#define s_1404de1b0_0 s_1404de0d0_0

struct s_1404ddf30_1 {
    uint8_t _pad_0x0[2312];
    uint64_t f0x908_64;
    uint8_t _pad_0x910[120];
    uint32_t f0x988_32;
    uint8_t _pad_0x98c[52];
    union { uint32_t f0x9c0_32; float f0x9c0_f32; };
    uint8_t _pad_0x9c4[100];
    uint32_t f0xa28_32;
    uint8_t _pad_0xa2c[40];
    uint8_t f0xa54_8;
    uint8_t f0xa55_8;
    uint8_t f0xa56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ddf30_1) == 2647, "");
struct s_1404ddf30_32 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint8_t f0x88_8;
    uint8_t f0x89_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ddf30_32) == 138, "");
struct s_1404de0d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[388];
    uint8_t f0x1b8_8;
    uint8_t _pad_0x1b9[1];
    uint8_t f0x1ba_8;
    uint8_t _pad_0x1bb[1];
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
    uint8_t _pad_0x1c0[8];
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404de0d0_0) == 468, "");

struct class_1463c5260;
struct s_1404ddf30_1;
struct s_1404de0d0_0;
struct s_1404de0d0_0;
struct s_1404de0d0_0;

void class_1463c5260__vf180(struct class_1463c5260 *self, struct s_1404ddf30_1 *a2);
int8_t sub_1404de0d0(struct s_1404de0d0_0 *a1);
int8_t sub_1404de120(struct s_1404de120_0 *a1);
uint128_t sub_1404de1b0(struct s_1404de1b0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
