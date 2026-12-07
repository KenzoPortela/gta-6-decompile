#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fbf310_1 s_14013e810_0
#define s_144fbee60_1 s_144fbedc0_1
#define s_144fbee60_32 s_144fbedc0_32
#define s_144fbee60_3 s_1401ad260_0
#define s_144fbee60_34 s_14017f470_34
#define s_144fbee60_36 s_1406f0e30_44
#define s_144fbee60_38 s_14017f470_34
#define s_144fbee60_39 s_14003aff0_32
#define s_144fbf3a0_2 s_14016e410_2

struct s_144fbedc0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbedc0_1) == 16, "");
struct s_144fbedc0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbedc0_2) == 12, "");
struct s_144fbedc0_32 {
    uint8_t _pad_0x0[116];
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t _pad_0x76[18];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[352];
    uint32_t f0x200_32;
    uint8_t _pad_0x204[16];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbedc0_32) == 536, "");
struct s_144fbedc0_33 {
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[480];
    uint64_t f0x370_64;
    uint16_t f0x378_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbedc0_33) == 890, "");
struct s_144fbee60_2 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[90];
    uint16_t f0x8a_16;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[12];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbee60_2) == 160, "");
struct s_144fbee60_33 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbee60_33) == 720, "");
struct s_144fbee60_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbee60_35) == 72, "");
struct s_144fbee60_37 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbee60_37) == 24, "");
struct s_144fbee60_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbee60_40) == 24, "");
struct s_144fbf3a0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[36];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbf3a0_1) == 76, "");
#define s_144fbee60_0 class_1466d1f30

struct class_1466d1f30;
struct s_144fbedc0_1;
struct s_144fbedc0_2;
struct s_144fbedc0_1;
struct s_144fbee60_2;
struct s_1401ad260_0;
struct s_14013e810_0;
struct s_144fbf3a0_1;
struct s_14016e410_2;

uint64_t sub_144fbee60(struct class_1466d1f30 *a1, struct s_144fbee60_1 *a2, struct s_144fbee60_2 *a3, struct s_144fbee60_3 *a4);
struct s_144fbf310_1 *sub_144fbf310(uint32_t a1, struct s_144fbf310_1 *a2, void *a3, void *a4, uint64_t a5);
void sub_144fbf3a0(uint32_t a1, struct s_144fbf3a0_1 *a2, struct s_144fbf3a0_2 *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
