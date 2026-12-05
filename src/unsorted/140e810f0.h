#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e810f0_33 s_1400016d0_33
#define s_140e810f0_32 s_140001550_32
#define s_140e810f0_34 s_140210970_34
#define s_140e810f0_36 s_1404f3b40_0
#define s_140e810f0_37 s_140210970_34
#define s_140e810f0_39 s_1404f3b40_0
#define s_140e810f0_40 s_140003a10_33
#define s_140e810f0_41 s_140003a10_33
#define s_140e810f0_42 s_140493f90_32

struct s_140e810f0_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[72];
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[62];
    uint64_t f0x120_64;
    uint16_t f0x128_16;
    uint8_t _pad_0x12a[5];
    uint8_t f0x12f_8;
    uint8_t _pad_0x130[48];
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e810f0_2) == 356, "");
struct s_140e810f0_35 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[36];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[28];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[32];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e810f0_35) == 572, "");
struct s_140e810f0_38 {
    uint8_t _pad_0x0[448];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[68];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[32];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e810f0_38) == 572, "");
#define s_140e810f0_0 class_14631d910

struct s_140322280_0;
#define s_140e810f0_0 class_14631d910
struct class_14631d910;
struct s_140e810f0_2;

int32_t sub_140e810f0(struct s_140e810f0_0 *a1, struct s_140322280_0 *a2, struct s_140e810f0_2 *a3);

#ifdef __cplusplus
}
#endif
