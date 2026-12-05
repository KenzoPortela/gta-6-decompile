#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140605a10_32 s_140080cb0_32
#define s_140605a10_33 s_140221a80_32
#define s_140605a10_35 s_1405db500_34
#define s_140605a10_37 s_14007cb10_32
#define s_140605a10_38 s_1400044d0_32
#define s_140605a10_39 s_140040580_32
#define s_140605a10_40 s_140006c10_32
#define s_140605a10_42 s_140014c20_0
#define s_140605a10_45 s_1400ca9a0_35
#define s_140605a10_46 s_14026b140_0
#define s_140605a10_47 s_140068c00_35
#define s_140605a10_52 s_1404f7fd0_16
#define s_140605a10_53 s_140001550_33
#define s_140605a10_54 s_140605a10_50
#define s_140605a10_57 s_14000c2f0_35

struct s_140605a10_34 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_34) == 92, "");
struct s_140605a10_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_36) == 112, "");
struct s_140605a10_41 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_41) == 872, "");
struct s_140605a10_43 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_43) == 44, "");
struct s_140605a10_44 {
    uint8_t _pad_0x0[76];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    union { uint32_t f0x50_32; float f0x50_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_44) == 84, "");
struct s_140605a10_48 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_48) == 54, "");
struct s_140605a10_49 {
    uint8_t _pad_0x0[1068];
    union { uint32_t f0x42c_32; float f0x42c_f32; };
    uint64_t f0x430_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_49) == 1080, "");
struct s_140605a10_50 {
    uint8_t _pad_0x0[1032];
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_50) == 1040, "");
struct s_140605a10_51 {
    uint8_t _pad_0x0[1032];
    uint64_t f0x408_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_51) == 1040, "");
struct s_140605a10_55 {
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_55) == 76, "");
struct s_140605a10_56 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140605a10_56) == 32, "");

extern uint8_t g_14a9ece50[];
extern uint32_t g_14a9ece70;
extern uint64_t g_14a9ece78;
extern uint32_t g_14a9ece80;
extern uint32_t g_14a9ece84;
extern uint64_t g_14a9ece88;
extern uint64_t g_14a9ece90;
extern v128_t g_14a9ecea0;
extern uint32_t g_14a9ecea8;
extern uint32_t g_14a9eceb0;
extern uint32_t g_14a9eceb4;
extern uint32_t g_14a9eceb8;
extern uint32_t g_14a9ecebc;
extern uint32_t g_14a9ecec0;
extern uint32_t g_14a9ecec4;
extern uint32_t g_14a9ecec8;
extern uint32_t g_14a9ececc;
extern uint32_t g_14a9eced0;
extern uint32_t g_14a9eced4;
extern uint8_t g_14a9eced8[];
extern uint32_t g_14a9ecedc;
extern uint32_t g_14a9ecee0;
extern uint32_t g_14a9ecee4;
extern uint8_t g_14a9ecee8;
extern uint32_t g_14aaf2fb4;

uint64_t sub_140605a10(void);

#ifdef __cplusplus
}
#endif
