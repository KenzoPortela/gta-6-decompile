#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b5f8b0_0 s_140003340_34

struct s_140b5f470_1 {
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f470_1) == 432, "");
struct s_140b5f600_1 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[64];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f600_1) == 608, "");
struct s_140b5f600_33 {
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f600_33) == 408, "");
struct s_140b5f6e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[272];
            uint32_t f0x110_32;
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint8_t _pad_0x118[4];
            uint16_t f0x11c_16;
            uint8_t _pad_0x11e[2];
            uint32_t f0x120_32;
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint8_t _pad_0x128[4];
            uint16_t f0x12c_16;
            uint8_t _pad_0x12e[2];
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint64_t f0x138_64;
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint64_t f0x144_64;
            union { uint32_t f0x14c_32; float f0x14c_f32; };
            uint32_t f0x150_32;
            uint64_t f0x154_64;
            union { uint32_t f0x15c_32; float f0x15c_f32; };
            uint8_t _pad_0x160[4];
            uint64_t f0x164_64;
            union { uint32_t f0x16c_32; float f0x16c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[276];
            uint64_t f0x114_64;
            uint8_t _pad1_0x11c[8];
            uint64_t f0x124_64;
            uint8_t _pad1_0x12c[48];
            uint64_t f0x15c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f6e0_0) == 368, "");
struct s_140b5f800_0 {
    uint8_t _pad_0x0[256];
    union { uint64_t f0x100_64; double f0x100_f64; };
    uint8_t _pad_0x108[8];
    union { uint64_t f0x110_64; double f0x110_f64; };
    uint8_t _pad_0x118[16];
    union { uint64_t f0x128_64; double f0x128_f64; };
    uint8_t _pad_0x130[60];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[52];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[8];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f800_0) == 441, "");
struct s_140b5f8f0_0 {
    uint8_t _pad_0x0[588];
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
    uint32_t f0x258_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b5f8f0_0) == 604, "");
#define s_140b5f470_0 class_146627bd0
#define s_140b5f600_0 class_146627bd0
#define s_140b5f470_32 class_146627e80
#define s_140b5f600_32 class_146627e80

struct class_146627bd0;
struct s_140b5f470_1;
struct s_140b5f600_1;
struct s_140b5f6e0_0;
struct s_140b5f800_0;
struct s_140003340_34;
struct s_140b5f8f0_0;
struct s_144529550_0;

void sub_140b5f470(struct class_146627bd0 *a1, struct s_140b5f470_1 *a2);
void sub_140b5f600(struct class_146627bd0 *a1, struct s_140b5f600_1 *a2, uint64_t a3);
int8_t sub_140b5f6a0(uint32_t a1, void *a2, uint64_t a3);
struct s_140b5f6e0_0 *sub_140b5f6e0(struct s_140b5f6e0_0 *a1);
void *sub_140b5f7d0(void *a1);
uint128_t sub_140b5f7f0(void *a1);
void sub_140b5f800(struct s_140b5f800_0 *a1, uint64_t a2, double a3, double a4, uint64_t a5);
void sub_140b5f8b0(struct s_140b5f8b0_0 *a1, uint64_t a2, struct s_144529550_0 *a3);
int8_t sub_140b5f8f0(struct s_140b5f8f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
