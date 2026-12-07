#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e993b0_33 s_144e993b0_32
#define s_144e99580_33 s_14005b720_0
#define s_144e996d0_0 s_14013b300_32
#define s_144e996d0_1 s_14004af20_35

struct s_144e993b0_32 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[7];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e993b0_32) == 64, "");
struct s_144e99580_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99580_0) == 17, "");
struct s_144e99580_1 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99580_1) == 144, "");
struct s_144e99580_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[60];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99580_2) == 112, "");
struct s_144e99580_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e99580_32) == 80, "");

struct class_146321c50;
struct s_144e99580_0;
struct s_144e99580_1;
struct s_144e99580_2;
struct s_14013b300_32;
struct s_14004af20_35;

void sub_144e993b0(uint64_t a1, uint64_t a2, struct s_144e99580_0 *a3);
void sub_144e99580(struct s_144e99580_0 *a1, struct s_144e99580_1 *a2, struct s_144e99580_2 *a3);
uint64_t class_146321c50__vf8(struct class_146321c50 *self);
int8_t sub_144e996d0(struct s_144e996d0_0 *a1, struct s_144e996d0_1 *a2);

#ifdef __cplusplus
}
#endif
