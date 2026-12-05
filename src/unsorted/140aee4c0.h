#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aee4c0_34 s_1400016d0_33
#define s_140aee7f0_35 s_1400016d0_33
#define s_140aef2c0_0 s_1400016d0_33
#define s_140aef2c0_1 s_1400016d0_33
#define s_140aee7f0_34 s_14002cd70_0
#define s_140aee4c0_32 s_1400095a0_32
#define s_140aee4c0_33 s_1400cb1a0_38
#define s_140aee4c0_37 s_1400095a0_32
#define s_140aee4c0_39 s_140166af0_37
#define s_140aee4c0_40 s_1400e7bc0_33
#define s_140aee4c0_41 s_1400095a0_32
#define s_140aee4c0_42 s_1401b01d0_32
#define s_140aee4c0_44 s_140166af0_37
#define s_140aee4c0_45 s_1400095a0_32
#define s_140aee4c0_48 s_14012c050_35
#define s_140aee7f0_32 s_140001550_32
#define s_140aee7f0_33 s_1400095a0_32
#define s_140aee7f0_37 s_1405834c0_39
#define s_140aee7f0_38 s_140003a10_33
#define s_140aee7f0_39 s_140038eb0_34
#define s_140aee7f0_42 s_1400668b0_32
#define s_140aee7f0_43 s_1400095a0_32
#define s_140aee7f0_46 s_14012c050_35
#define s_140aee7f0_47 s_140003c30_33
#define s_140aee7f0_48 s_140003c30_33
#define s_140aef2c0_35 s_140026960_0
#define s_140aef2c0_37 s_140026960_0
#define s_140aef2c0_38 s_1400e7bc0_33
#define s_140aef2c0_39 s_1400095a0_32
#define s_140aef2c0_41 s_1400095a0_32

struct s_140aee4c0_36 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t _pad_0x18[170];
    uint16_t f0xc2_16;
    uint16_t f0xc4_16;
    uint8_t _pad_0xc6[336];
    uint16_t f0x216_16;
    uint8_t _pad_0x218[2];
    uint16_t f0x21a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee4c0_36) == 540, "");
struct s_140aee4c0_38 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee4c0_38) == 40, "");
struct s_140aee4c0_43 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee4c0_43) == 40, "");
struct s_140aee4c0_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee4c0_46) == 256, "");
struct s_140aee4c0_47 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee4c0_47) == 40, "");
struct s_140aee7f0_40 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[12];
            uint8_t f0x222_8;
            uint8_t _pad_0x223[6];
            uint8_t f0x229_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_40) == 554, "");
struct s_140aee7f0_41 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_41) == 72, "");
struct s_140aee7f0_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[232];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_44) == 256, "");
struct s_140aee7f0_45 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aee7f0_45) == 40, "");
struct s_140aef2c0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef2c0_34) == 24, "");
struct s_140aef2c0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef2c0_36) == 24, "");
struct s_140aef2c0_40 {
    uint8_t _pad_0x0[280];
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[380];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aef2c0_40) == 672, "");
#define s_140aee4c0_35 class_1463e5de0
#define s_140aee7f0_36 class_1463e5de0
#define s_140aef2c0_32 class_1463e5de0
#define s_140aef2c0_33 class_1463e5de0

struct class_146535450;
struct class_146545240;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_140aef2c0(struct s_140aef2c0_0 *a1, struct s_140aef2c0_1 *a2);
uint64_t sub_140aef4e0(uint32_t a1, float a2);

#ifdef __cplusplus
}
#endif
