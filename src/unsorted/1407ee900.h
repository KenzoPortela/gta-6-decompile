#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ef9a0_0 s_140047220_0
#define s_1407eec00_2 s_1407ee900_0
#define s_1407ee900_32 s_140001550_32
#define s_1407ee900_33 s_140003a10_33
#define s_1407ee900_34 s_14001a000_35
#define s_1407ee900_35 s_140003a10_33
#define s_1407ee900_36 s_1400019e0_34
#define s_1407eebb0_0 s_140214c90_1
#define s_1407eecf0_1 s_140354d70_43
#define s_1407eeea0_0 s_140005a50_0
#define s_1407eeea0_32 s_140002320_36
#define s_1407ef0a0_0 s_140005a50_0
#define s_1407ef0a0_32 s_140002320_36
#define s_1407efb30_0 s_1407ef2c0_0
#define s_1407ef2c0_32 s_14001b8c0_0
#define s_1407ef9a0_1 s_140427a00_2
#define s_1407efd60_0 s_140005a50_0
#define s_1453ce250_0 s_1407eecc0_0

struct s_1407ee900_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ee900_0) == 48, "");
struct s_1407eec00_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eec00_0) == 100, "");
struct s_1407eecc0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2112];
    uint32_t f0x854_32;
    uint64_t f0x858_64;
    uint8_t _pad_0x860[692];
    uint16_t f0xb14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407eecc0_0) == 2838, "");
struct s_1407ef2c0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[356];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[812];
    uint32_t f0x4a0_32;
    uint32_t f0x4a4_32;
    uint32_t f0x4a8_32;
    uint8_t _pad_0x4ac[2148];
    uint32_t f0xd10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ef2c0_0) == 3348, "");
struct s_1407efba0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407efba0_0) == 92, "");
struct s_1407efc80_0 {
    uint8_t _pad_0x0[1200];
    union { uint32_t f0x4b0_32; float f0x4b0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407efc80_0) == 1204, "");

struct s_1407ee900_0;
struct s_140214c90_1;
struct s_1407eec00_0;
struct s_1407ee900_0;
struct s_1407eecc0_0;
struct s_140354d70_43;
struct s_140005a50_0;
struct s_140005a50_0;
struct s_1407ef2c0_0;
struct s_140047220_0;
struct s_140427a00_2;
struct s_1407ef2c0_0;
struct s_1407efba0_0;
struct s_1407efc80_0;
struct s_140005a50_0;
struct s_1407eecc0_0;
struct s_1453e4c60_0;

extern uint32_t g_1476b4fec;
extern uint8_t g_1476b8500[];
extern uint8_t g_1476b8680[];
extern uint8_t g_1476b8684[];
extern uint64_t g_1476b8708;
extern uint32_t g_1476b8710;

void sub_1407ee900(struct s_1407ee900_0 *a1, uint64_t a2);
void sub_1407eebb0(struct s_1407eebb0_0 *a1);
void sub_1407eec00(struct s_1407eec00_0 *a1, void *a2, struct s_1407eec00_2 *a3, struct s_1453e4c60_0 *a4, uint64_t a5, uint32_t a6);
int8_t sub_1407eecc0(struct s_1407eecc0_0 *a1);
void sub_1407eecf0(struct s_1453ce250_0 *a1, struct s_1407eecf0_1 *a2);
int32_t sub_1407eeea0(struct s_1407eeea0_0 *a1);
uint64_t sub_1407ef0a0(struct s_1407ef0a0_0 *a1, uint32_t a2);
void sub_1407ef2c0(struct s_1407ef2c0_0 *a1, void *a2, struct s_1453e4c60_0 *a3, uint64_t a4);
uint128_t sub_1407ef920(void *a1, void *a2, uint128_t a3, uint128_t a4);
void sub_1407ef9a0(struct s_1407ef9a0_0 *a1, struct s_1407ef9a0_1 *a2, uint64_t a3);
void sub_1407efb30(struct s_1407efb30_0 *a1, void *a2);
void sub_1407efb40(struct s_1407efba0_0 *a1, void *a2, void *a3);
uint128_t sub_1407efba0(struct s_1407efba0_0 *a1, void *a2, void *a3);
float sub_1407efc80(struct s_1407efc80_0 *a1, uint128_t a2, void *a3);
void sub_1407efd60(struct s_1407efd60_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
