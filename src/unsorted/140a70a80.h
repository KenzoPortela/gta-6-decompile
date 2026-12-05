#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a70a80_32 s_1400016d0_33
#define s_140a70e80_32 s_1400016d0_33
#define s_140a70fb0_0 s_1400016d0_33
#define s_140a711d0_1 s_1400016d0_33
#define s_140a71340_0 s_1400016d0_33
#define s_140a71480_0 s_1400016d0_33
#define s_140a715c0_32 s_1400016d0_33
#define s_140a715c0_35 s_1400016d0_33
#define s_140a714f0_33 s_14000e2a0_36
#define s_140a711d0_32 s_14034a970_35
#define s_140a715c0_0 s_140a70a80_0
#define s_140a70a80_33 s_140050480_35
#define s_140a70a80_34 s_14000a6e0_32
#define s_140a70e20_0 s_140120140_32
#define s_140a70f20_0 s_140a70e80_0
#define s_140a710a0_0 s_140a70e80_0
#define s_140a70fb0_1 s_140001550_33
#define s_140a70fb0_33 s_140001440_32
#define s_140a70fb0_34 s_140001440_32
#define s_140a711a0_33 s_1407b2650_41
#define s_140a711d0_0 s_14020fcb0_36
#define s_140a71340_32 s_140003ab0_36
#define s_140a71480_33 s_140001440_32
#define s_140a71560_32 s_1402af490_32
#define s_140a715c0_33 s_140001440_34
#define s_140a715c0_34 s_140001440_34
#define s_140a715c0_36 s_140082570_33
#define s_140a715c0_37 s_14014ea90_34
#define s_140a715c0_38 s_140014c60_34
#define s_140a715c0_39 s_140050480_35
#define s_140a715c0_40 s_1400019e0_34
#define s_140a715c0_41 s_140002320_36
#define s_140a715c0_42 s_140001440_34
#define s_140a715c0_43 s_140069d60_32
#define s_140a715c0_44 s_1403f1440_33

struct s_140a70a80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[120];
    union { uint32_t f0x14c_32; float f0x14c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70a80_0) == 336, "");
struct s_140a70de0_32 {
    uint8_t _pad_0x0[3848];
    uint32_t f0xf08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70de0_32) == 3852, "");
struct s_140a70e80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[296];
    union { uint32_t f0x138_32; float f0x138_f32; };
    uint8_t _pad_0x13c[28];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70e80_0) == 345, "");
struct s_140a70e80_33 {
    uint8_t _pad_0x0[24244];
    uint32_t f0x5eb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70e80_33) == 24248, "");
struct s_140a70fb0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[8];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a70fb0_32) == 2224, "");
struct s_140a711a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a711a0_32) == 24, "");
struct s_140a71480_32 {
    uint8_t _pad_0x0[36];
    uint16_t f0x24_16;
    uint8_t _pad_0x26[5];
    uint8_t f0x2b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a71480_32) == 44, "");
struct s_140a714f0_32 {
    uint8_t _pad_0x0[7428];
    uint32_t f0x1d04_32;
    uint32_t f0x1d08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a714f0_32) == 7436, "");

struct s_140a70a80_0;
struct s_140120140_32;
struct s_140a70e80_0;
struct s_140a70e80_0;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_140a70e80_0;
struct s_14020fcb0_36;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140a70a80_0;
#define s_144ef66b0_0 class_1463e5de0
struct class_1463e5de0;

extern uint32_t g_14a943cf8;
extern uint32_t g_14a943cfc;
extern uint32_t g_14a943d00;
extern uint32_t g_14a943d04;
extern uint32_t g_14a943d28;
extern uint32_t g_14a943d30;
extern uint32_t g_14a943d34;
extern uint32_t g_14a943d48;
extern uint32_t g_14a943d4c;
extern uint32_t g_14a943d54;

void sub_140a70a80(struct s_140a70a80_0 *a1);
void sub_140a70da0(void *a1, uint32_t a2);
void sub_140a70de0(uint32_t a1);
void sub_140a70e20(struct s_140a70e20_0 *a1);
int8_t sub_140a70e80(struct s_140a70e80_0 *a1);
int8_t sub_140a70f20(struct s_140a70f20_0 *a1, struct s_140a711d0_1 *a2);
void sub_140a70fb0(struct s_140a70fb0_0 *a1, struct s_140a70fb0_1 *a2);
int8_t sub_140a710a0(struct s_140a710a0_0 *a1, struct s_140a711d0_1 *a2, uint64_t a3, void *a4);
int32_t sub_140a711a0(struct s_144ef66b0_0 *a1, uint32_t a2);
int32_t sub_140a711d0(struct s_140a711d0_0 *a1, struct s_140a711d0_1 *a2, uint64_t a3);
void sub_140a71340(struct s_140a71340_0 *a1);
void sub_140a71480(struct s_140a71480_0 *a1);
void *sub_140a714f0(uint32_t a1);
void *sub_140a71560(uint32_t a1);
uint64_t sub_140a715c0(struct s_140a715c0_0 *a1);

#ifdef __cplusplus
}
#endif
