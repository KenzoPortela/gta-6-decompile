#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14061b410_34 s_1400016d0_33
#define s_14061b410_33 s_140088aa0_34
#define s_14061b5e0_33 s_140001440_34
#define s_14061b5e0_34 s_14016a500_45
#define s_14061b5e0_35 s_140049700_32
#define s_145347f80_0 s_1400016d0_33

struct s_14061b410_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint8_t _pad_0x48[120];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[12];
            uint64_t f0xd0_64;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[95];
            uint32_t f0x138_32;
            uint16_t f0x13c_16;
            uint8_t _pad_0x13e[3];
            uint8_t f0x141_8;
            uint8_t _pad_0x142[18];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint32_t f0x15c_32;
            uint32_t f0x160_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b410_0) == 356, "");
struct s_14061b410_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b410_32) == 2352, "");
struct s_14061b5e0_32 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
    uint8_t _pad_0x225[1887];
    uint32_t f0x984_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b5e0_32) == 2440, "");

struct s_14061b410_0;
struct s_1400016d0_33;

extern uint32_t g_14ab49f70;

void sub_14061b410(struct s_14061b410_0 *a1);
uint64_t sub_14061b570(struct s_145347f80_0 *a1);
uint64_t sub_14061b590(void);
int8_t sub_14061b5e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
