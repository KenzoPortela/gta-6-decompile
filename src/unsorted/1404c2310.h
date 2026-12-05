#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404c2310_40 s_1400016d0_33
#define s_1404c2310_32 s_14002ca80_1
#define s_1404c2310_38 s_14002eb40_35
#define s_1404c2310_37 s_140038650_32
#define s_1404c2310_1 s_1404c1b20_2
#define s_1404c2310_33 s_1400095a0_32
#define s_1404c2310_36 s_14012c050_35
#define s_1404c2310_41 s_1400fc330_38
#define s_1404c2310_43 s_140378240_35
#define s_1404c2310_44 s_140026960_0
#define s_1404c2310_45 s_1404c2310_39
#define s_1404c1b20_2 s_1401ec2b0_35

struct s_1404c2310_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2310_34) == 256, "");
struct s_1404c2310_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2310_35) == 40, "");
struct s_1404c2310_39 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[40];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2310_39) == 76, "");
struct s_1404c2310_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint16_t f0x20_16;
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404c2310_42) == 36, "");
#define s_1404c2310_2 class_146208640

struct s_1401ec2b0_35;
#define s_1404c2310_2 class_146208640
struct class_146208640;

void sub_1404c2310(void *a1, struct s_1404c2310_1 *a2, struct s_1404c2310_2 *a3, uint8_t a4, uint8_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
