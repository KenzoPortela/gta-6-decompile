#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a4f3e0_1 s_1400016d0_33
#define s_140a4f3e0_33 s_1400016d0_33
#define s_140a4f3e0_39 s_1400016d0_33
#define s_140a4f3e0_40 s_1400016d0_33
#define s_140a4f3e0_0 s_140439100_0
#define s_140a4f3e0_34 s_140003c30_33
#define s_140a4f3e0_45 s_140007de0_32

struct s_140a4f3e0_32 {
    uint8_t _pad_0x0[5577];
    uint8_t f0x15c9_8;
    uint8_t _pad_0x15ca[694];
    uint64_t f0x1880_64;
    uint8_t _pad_0x1888[1040];
    uint32_t f0x1c98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_32) == 7324, "");
struct s_140a4f3e0_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint8_t _pad_0x448[536];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_35) == 1640, "");
struct s_140a4f3e0_36 {
    uint8_t _pad_0x0[724];
    uint16_t f0x2d4_16;
    uint8_t _pad_0x2d6[906];
    uint64_t f0x660_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_36) == 1640, "");
struct s_140a4f3e0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[696];
    uint16_t f0x2d4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_37) == 726, "");
struct s_140a4f3e0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_38) == 28, "");
struct s_140a4f3e0_41 {
    uint8_t _pad_0x0[532];
    uint8_t f0x214_8;
    uint8_t _pad_0x215[45071];
    uint32_t f0xb224_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_41) == 45608, "");
struct s_140a4f3e0_42 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[104];
    uint8_t f0x214_8;
    uint8_t f0x215_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_42) == 534, "");
struct s_140a4f3e0_43 {
    uint8_t _pad_0x0[424];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[105];
    uint8_t f0x215_8;
    uint8_t _pad_0x216[1690];
    uint32_t f0x8b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_43) == 2228, "");
struct s_140a4f3e0_44 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[2124];
    uint32_t f0x8b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4f3e0_44) == 2228, "");

struct class_14665a4f0;
struct s_1400016d0_33;

extern uint32_t g_14a950950;
extern uint32_t g_14a950a08;
extern uint32_t g_14a950a0c;

void sub_140a4f3e0(struct class_14665a4f0 *a1, struct s_140a4f3e0_1 *a2);

#ifdef __cplusplus
}
#endif
