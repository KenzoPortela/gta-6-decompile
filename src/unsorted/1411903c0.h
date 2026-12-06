#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411903c0_33 s_1400016d0_33
#define s_1411903c0_35 s_1400b2bd0_32
#define s_1411903c0_36 s_1400b2bd0_32
#define s_1411903c0_0 s_1400b3550_1
#define s_1411903c0_41 s_1401d85a0_36
#define s_1411903c0_32 s_140694d10_34
#define s_1411903c0_34 s_140051d40_34
#define s_1411903c0_40 s_14018d010_32
#define s_1411908d0_32 s_14001b020_1
#define s_140dfa000_0 s_1400b3550_1

struct s_1411903c0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[56];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[24];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[48];
    uint8_t f0x10c_8;
    uint8_t _pad_0x10d[171];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411903c0_1) == 441, "");
struct s_1411903c0_37 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411903c0_37) == 1096, "");
struct s_1411903c0_38 {
    uint8_t _pad_0x0[1768];
    uint64_t f0x6e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411903c0_38) == 1776, "");
struct s_1411903c0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411903c0_39) == 24, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1411903c0_1;

void sub_1411903c0(struct s_1411903c0_0 *a1, struct s_1411903c0_1 *a2);
int32_t sub_1411908d0(struct s_140054d50_0 *a1, void *a2);
void sub_1411908f0(struct s_140dfa000_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
