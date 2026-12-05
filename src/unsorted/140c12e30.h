#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c12e30_33 s_14001b020_1
#define s_140c12e30_34 s_140096f50_163
#define s_140c12f60_0 s_14004cb50_0
#define s_140c12fc0_33 s_14004cba0_33
#define s_140c12fc0_34 s_14001b020_1
#define s_140c13120_32 s_140001550_32
#define s_140c13120_33 s_140003a10_33
#define s_140c13120_34 s_140003fc0_33
#define s_140c13120_35 s_140003a10_33
#define s_140c13470_32 s_140001550_32
#define s_140c13470_33 s_140003a10_33
#define s_140c13470_34 s_140003fc0_33
#define s_140c135a0_1 s_140073030_34
#define s_140c135a0_32 s_14004d0b0_0
#define s_140c135a0_33 s_1400feec0_32

struct s_140c12fc0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12fc0_0) == 16, "");
struct s_140c12fc0_32 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12fc0_32) == 1112, "");
struct s_140c13470_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[12];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[2];
            uint32_t f0x4c_32;
            uint16_t f0x50_16;
            uint8_t _pad_0x52[15];
            uint8_t f0x61_8;
            uint16_t f0x62_16;
            uint8_t _pad_0x64[8];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[4];
            uint32_t f0x74_32;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[3];
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint8_t _pad_0x84[76];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[16];
            uint64_t f0xe4_64;
            uint16_t f0xec_16;
            uint8_t f0xee_8;
            uint8_t _pad_0xef[1];
            uint32_t f0xf0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[48];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c13470_0) == 244, "");
#define s_140c12f60_2 class_1463036d0
#define s_140c13010_0 class_1463036d0
#define s_140c135a0_0 class_1463036d0
#define s_140c12e30_32 class_146628a10

struct class_1461f5dd0;
struct class_1463036d0;
struct class_1465f6400;
struct s_14004cb50_0;
#define s_140c12f60_2 class_1463036d0
struct class_1463036d0;
struct s_140c12fc0_0;
struct s_140c13470_0;
#define s_140c135a0_0 class_1463036d0
struct class_1463036d0;
struct s_140073030_34;

extern const uint8_t g_1461f5dd0[];
extern const uint8_t g_1463036d0[];
extern const uint8_t g_146305960[];
extern const uint8_t g_1465f6400[];
extern uint64_t g_147bb9fe8;
extern uint16_t g_147bb9ff0;
extern uint8_t g_147bb9ff8[];

uint64_t sub_140c12e30(void *a1, uint64_t a2, uint32_t a3, struct class_1463036d0 *a4);
void sub_140c12f60(struct s_140c12f60_0 *a1, uint64_t a2, struct s_140c12f60_2 *a3);
void sub_140c12fc0(struct s_140c12fc0_0 *a1, uint64_t a2);
struct class_1461f5dd0 *class_1461f5dd0__ctor(struct class_1461f5dd0 *self);
struct s_140c13470_0 *sub_140c13470(struct s_140c13470_0 *a1);
void sub_140c135a0(struct s_140c135a0_0 *a1, struct s_140c135a0_1 *a2);
void *sub_140c138c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
