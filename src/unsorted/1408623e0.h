#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140862410_1 s_1408623e0_1
#define s_140862410_32 s_140001550_32
#define s_140862410_33 s_140003a10_33
#define s_140862410_34 s_140057c80_38
#define s_140862410_36 s_1400705e0_33
#define s_140862410_37 s_140003a10_33
#define s_140862410_38 s_140003a10_33

struct s_1408623e0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint64_t f0x4_64;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[16];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[52];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408623e0_1) == 72, "");
struct s_140862410_2 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862410_2) == 84, "");
struct s_140862410_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140862410_35) == 116, "");

struct class_14652c220;
struct class_14652c420;
struct s_1408623e0_1;
struct s_1408623e0_1;
struct s_140862410_2;

uint64_t sub_1408625e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
