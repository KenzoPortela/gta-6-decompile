#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14087f780_0 s_14057cff0_0
#define s_14087f940_0 s_14057cff0_0

struct s_14087f790_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[2];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[64];
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[16];
            uint16_t f0x70_16;
            uint8_t f0x72_8;
            uint8_t f0x73_8;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
            uint8_t _pad_0x80[16];
            uint32_t f0x90_32;
            uint8_t f0x94_8;
            uint8_t f0x95_8;
            uint8_t _pad_0x96[2];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[4];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[68];
            uint64_t f0xf0_64;
            uint64_t f0xf8_64;
            uint8_t _pad_0x100[4];
            uint32_t f0x104_32;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[2];
            uint32_t f0x10c_32;
            uint64_t f0x110_64;
            uint16_t f0x118_16;
            uint8_t _pad_0x11a[6];
            uint64_t f0x120_64;
            uint32_t f0x128_32;
            uint8_t _pad_0x12c[4];
            uint64_t f0x130_64;
            uint8_t _pad_0x138[24];
            uint32_t f0x150_32;
            uint8_t _pad_0x154[4];
            uint8_t f0x158_8;
            uint8_t _pad_0x159[3];
            uint64_t f0x15c_64;
            uint32_t f0x164_32;
            uint8_t _pad_0x168[8];
            uint32_t f0x170_32;
            uint8_t f0x174_8;
            uint8_t _pad_0x175[16];
            uint64_t f0x185_64;
            uint8_t _pad_0x18d[1];
            uint16_t f0x18e_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[9];
            uint8_t f0x9_8;
            uint8_t _pad1_0xa[150];
            uint64_t f0xa0_64;
            uint8_t _pad1_0xa8[128];
            uint64_t f0x128_64;
            uint8_t _pad1_0x130[52];
            uint64_t f0x164_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087f790_0) == 400, "");
#define s_14087f680_32 class_146628a10

struct s_14057cff0_0;
struct s_14087f790_0;
struct s_14057cff0_0;

extern uint32_t g_14a9ec594;

void sub_14087f680(void *a1);
void sub_14087f770(struct s_14087f780_0 *a1);
void sub_14087f780(struct s_14087f780_0 *a1);
int32_t sub_14087f790(struct s_14087f790_0 *a1);
void sub_14087f940(struct s_14087f940_0 *a1, uint32_t a2);
void sub_14087f9a0(void);

#ifdef __cplusplus
}
#endif
