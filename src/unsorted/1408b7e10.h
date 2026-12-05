#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b81a0_0 s_1400016d0_33
#define s_1408b8120_32 s_140001440_32
#define s_1408b8150_32 s_140014c20_0
#define s_1408b81a0_32 s_140518a00_37
#define s_1408b81f0_32 s_140001440_32
#define s_1408b81f0_34 s_140213480_33
#define s_1408b8240_32 s_140051d40_34
#define s_1408b8240_33 s_140003ab0_36

struct s_1408b7e10_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[16];
    uint32_t f0x94_32;
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[4];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[869];
    uint8_t f0x411_8;
    uint8_t _pad_0x412[119];
    uint8_t f0x489_8;
    uint8_t _pad_0x48a[14];
    uint64_t f0x498_64;
    union { uint32_t f0x4a0_32; float f0x4a0_f32; };
    union { uint32_t f0x4a4_32; float f0x4a4_f32; };
    uint8_t _pad_0x4a8[89];
    uint8_t f0x501_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7e10_0) == 1282, "");
struct s_1408b7e10_32 {
    uint8_t _pad_0x0[210];
    uint8_t f0xd2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b7e10_32) == 211, "");
struct s_1408b8150_0 {
    uint8_t _pad_0x0[1160];
    uint8_t f0x488_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b8150_0) == 1161, "");
struct s_1408b81f0_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b81f0_33) == 4224, "");

struct s_1408b7e10_0;
struct s_1408b8150_0;
struct s_1400016d0_33;

float sub_1408b7e10(struct s_1408b7e10_0 *a1);
void *sub_1408b80d0(void);
int8_t sub_1408b80e0(void);
int32_t sub_1408b8120(void);
uint64_t sub_1408b8150(struct s_1408b8150_0 *a1);
int32_t sub_1408b81a0(struct s_1408b81a0_0 *a1);
int8_t sub_1408b81f0(void);
uint128_t sub_1408b8240(void);

#ifdef __cplusplus
}
#endif
