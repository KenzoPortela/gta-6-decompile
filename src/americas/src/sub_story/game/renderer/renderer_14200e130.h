#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14200e200_35 s_140004430_0
#define s_14200e5f0_35 s_140004430_0
#define s_14200e660_1 s_140004430_0
#define s_14200e810_36 s_140004430_0
#define s_14200e9e0_0 s_140005570_0
#define s_14200e660_33 s_140032520_39
#define s_14200e2e0_0 s_140f23eb0_0
#define s_14200e810_33 s_1416ef290_41
#define s_14200e200_32 s_140001550_32
#define s_14200e200_33 s_140003a10_33
#define s_14200e200_34 s_1400313f0_36
#define s_14200e5f0_32 s_140001550_32
#define s_14200e5f0_33 s_140003a10_33
#define s_14200e5f0_34 s_1400313f0_36
#define s_14200e660_32 s_1401218b0_32
#define s_14200e810_32 s_140001550_32
#define s_14200e810_34 s_140003a10_33
#define s_14200e810_35 s_1400313f0_36
#define s_14200eea0_32 s_140688af0_32
#define s_14200eea0_33 s_140077fc0_33
#define s_14200f490_32 s_140312bb0_32
#define s_14200f4d0_32 s_140312bb0_32
#define s_14200f510_32 s_140312bb0_32
#define s_14200f580_32 s_140312bb0_32
#define s_14200f700_32 s_140001550_32
#define s_14200f700_33 s_140003a10_33
#define s_14200f700_34 s_140206a40_36
#define s_144ff03c0_16 s_14032b530_0

struct s_14200e130_1 {
    uint8_t _pad_0x0[1824];
    uint16_t f0x720_16;
    uint8_t _pad_0x722[58];
    uint64_t f0x75c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200e130_1) == 1892, "");
struct s_14200e660_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint16_t f0xc_16;
    uint8_t _pad_0xe[2];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200e660_0) == 20, "");
struct s_14200eea0_34 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[147];
    uint32_t f0xe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200eea0_34) == 232, "");
struct s_14200eea0_35 {
    uint8_t _pad_0x0[1776];
    uint32_t f0x6f0_32;
    uint32_t f0x6f4_32;
    union { uint32_t f0x6f8_32; float f0x6f8_f32; };
    union { uint32_t f0x6fc_32; float f0x6fc_f32; };
    uint8_t _pad_0x700[8];
    union { uint32_t f0x708_32; float f0x708_f32; };
    union { uint32_t f0x70c_32; float f0x70c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200eea0_35) == 1808, "");
struct s_14200f780_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1800];
            uint8_t f0x708_8;
            uint8_t _pad_0x709[83];
            uint64_t f0x75c_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1800];
            uint64_t f0x708_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200f780_1) == 1892, "");

struct class_1463ddef0;
struct class_1463de070;
struct class_1463de130;
struct class_1463de210;
struct class_1463de2c0;
struct class_1463de370;
struct class_1463de430;
struct class_1463de5b0;
struct class_1463de660;
struct class_1463de710;
struct class_1463de7c0;
struct class_1463de870;
struct class_1463de920;
struct class_1463de9e0;
struct class_1463dea90;
struct s_140655840_16;
struct s_14200e130_1;
struct s_140f23eb0_0;
struct s_14200e660_0;
struct s_140004430_0;
struct s_140005570_0;
struct s_14200f780_1;
struct s_14032b530_0;

extern const v256_t g_14616e5a0;
extern const uint8_t g_1463de370[];
extern uint64_t g_148527bc8;
extern uint64_t g_148527bd0;
extern uint16_t g_148527c3c;
extern uint64_t g_1485284d0;
extern uint32_t g_14ab4a808;

uint128_t class_1463dde30__vf22(uint64_t a1, struct s_14200e130_1 *a2);
void sub_14200e200(void);
void sub_14200e2e0(struct s_14200e2e0_0 *a1);
void sub_14200e5f0(void);
void sub_14200e660(struct s_14200e660_0 *a1, struct s_14200e660_1 *a2);
uint64_t class_1463ddef0__vf8(void);
void sub_14200e810(void);
void sub_14200e960(uint32_t a1, uint32_t a2);
void sub_14200e9e0(struct s_14200e9e0_0 *a1, uint32_t a2);
uint64_t class_1463de4f0__vf8(void);
int8_t sub_14200f610(uint64_t a1, uint32_t a2);
void sub_14200f630(void *a1);
void class_1463dea90__vf8(void);
uint64_t class_1463dea90__vf18(void);

#ifdef __cplusplus
}
#endif
