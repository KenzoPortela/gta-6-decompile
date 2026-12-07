#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141657be0_32 s_1400016d0_33
#define s_1416579a0_33 s_140212fd0_33
#define s_1416579a0_32 s_140214df0_32
#define s_141657570_32 s_140de5aa0_34
#define s_141657570_34 s_1402c8430_33
#define s_1416577f0_32 s_140001440_32
#define s_1416577f0_33 s_140de5230_33
#define s_141657880_32 s_140001440_32
#define s_141657880_33 s_140001000_32
#define s_141657880_34 s_140de5230_33
#define s_141657920_1 s_140001440_32
#define s_141657930_33 s_1401af780_32
#define s_141657970_1 s_140001440_32
#define s_141657970_33 s_1401457e0_35
#define s_1416579a0_34 s_1400535c0_34
#define s_1416579a0_35 s_1403c72a0_45
#define s_141657aa0_32 s_140001440_32
#define s_141657be0_1 s_140001440_32
#define s_141657be0_33 s_140410080_47

struct s_141657570_33 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[164];
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657570_33) == 268, "");
struct s_141657930_32 {
    uint8_t _pad_0x0[10120];
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657930_32) == 10128, "");
struct s_141657970_32 {
    uint8_t _pad_0x0[10120];
    uint64_t f0x2788_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657970_32) == 10128, "");
struct s_141657aa0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[148];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657aa0_33) == 184, "");
struct s_141657aa0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657aa0_34) == 24, "");
struct s_141657c90_0 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint16_t f0x458_16;
    uint8_t _pad_0x45a[6];
    uint64_t f0x460_64;
    uint16_t f0x468_16;
    uint8_t _pad_0x46a[6];
    uint64_t f0x470_64;
    uint16_t f0x478_16;
    uint8_t _pad_0x47a[6];
    uint64_t f0x480_64;
    uint16_t f0x488_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657c90_0) == 1162, "");
struct s_141657f70_0 {
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
    uint32_t f0x4b8_32;
    uint8_t _pad_0x4bc[4];
    uint32_t f0x4c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657f70_0) == 1220, "");
struct s_141657f70_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657f70_32) == 24, "");
struct s_141657f70_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141657f70_33) == 24, "");
struct s_141658020_0 {
    uint8_t _pad_0x0[1240];
    uint32_t f0x4d8_32;
    uint32_t f0x4dc_32;
    uint64_t f0x4e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658020_0) == 1256, "");
#define s_1416579a0_0 class_1465cf990
#define s_1416577f0_0 class_1465cfb50
#define s_141657880_0 class_1465cfb50
#define s_141657aa0_0 class_1465cfb50

struct class_14636b4e0;
struct class_14636fe80;
struct class_14647ba30;
struct class_1465cf8b0;
struct class_1465cfb50;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_141657c90_0;
struct s_141657f70_0;
struct s_141658020_0;

extern const uint8_t g_14636fe80[];

void sub_1416577f0(struct class_1465cfb50 *a1);
void sub_141657880(struct class_1465cfb50 *a1);
uint64_t sub_141657920(uint64_t a1, struct s_141657920_1 *a2);
uint64_t sub_141657930(uint32_t a1);
uint64_t sub_141657970(uint64_t a1, struct s_141657970_1 *a2);
void sub_1416579a0(struct class_1465cf8b0 *a1);
void sub_141657aa0(struct class_1465cfb50 *a1);
void sub_141657be0(uint64_t a1, struct s_141657be0_1 *a2);
void sub_141657c90(struct s_141657c90_0 *a1, struct class_14647ba30 *a2);
void sub_141657f70(struct s_141657f70_0 *a1, struct class_14636b4e0 *a2);
void sub_141658020(struct s_141658020_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
