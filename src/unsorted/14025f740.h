#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14025f870_33 s_140014c60_34
#define s_14025f870_35 s_140014c60_34
#define s_14025f930_0 s_140005030_32
#define s_14025fa60_32 s_140014c60_34
#define s_14025fab0_32 s_140001550_32
#define s_14025fab0_34 s_140003a10_33
#define s_14025fab0_37 s_140003a10_33
#define s_14025fab0_38 s_140003a10_33
#define s_14025fab0_39 s_140003a10_33
#define s_14025fab0_40 s_140003a10_33
#define s_14025fab0_41 s_140003a10_33
#define s_14025fd70_33 s_140075480_35

struct s_14025f7b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint64_t f0x24_64;
            uint32_t f0x2c_32;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f7b0_0) == 64, "");
struct s_14025f870_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f870_32) == 48, "");
struct s_14025f870_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f870_34) == 48, "");
struct s_14025f930_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025f930_2) == 32, "");
struct s_14025fa60_2 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fa60_2) == 48, "");
struct s_14025fab0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fab0_0) == 137, "");
struct s_14025fab0_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fab0_1) == 36, "");
struct s_14025fab0_33 {
    uint8_t _pad_0x0[512];
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint8_t _pad_0x204[16];
    union { uint32_t f0x214_32; float f0x214_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fab0_33) == 536, "");
struct s_14025fab0_35 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fab0_35) == 4784, "");
struct s_14025fab0_36 {
    uint8_t _pad_0x0[75492];
    uint32_t f0x126e4_32;
    uint32_t f0x126e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fab0_36) == 75500, "");
struct s_14025fd70_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fd70_32) == 8, "");
struct s_14025fd70_34 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025fd70_34) == 136, "");

struct s_14025f7b0_0;
struct s_140005030_32;
struct s_14025f930_2;
struct s_14025fa60_2;
struct s_14025fab0_0;
struct s_14025fab0_1;

extern uint32_t g_149165344;
extern uint64_t g_149165348;
extern uint32_t g_149165350;
extern uint32_t g_149165354;
extern uint32_t g_149165358;
extern uint32_t g_149165360;
extern uint32_t g_149165368;
extern uint32_t g_14916536c;
extern uint32_t g_149165370;
extern uint32_t g_149165374;
extern uint64_t g_149165390;
extern uint8_t g_1491653f4;
extern uint8_t g_1499a3b80[];
extern uint64_t g_1499a3b88;
extern uint64_t g_1499a3b90;
extern uint64_t g_1499a3b98;
extern uint64_t g_1499a3ba0;
extern uint8_t g_1499a3c90;
extern uint64_t g_1499a3c98;
extern uint16_t g_1499a3ca0;
extern uint32_t g_1499a3cb8;
extern uint32_t g_14a9438d0;
extern uint64_t g_14ab56020;
extern uint64_t g_14ab56068;
extern uint64_t g_14ab56150;
extern uint32_t g_14ab562e0;
extern uint64_t g_14ab562e8;
extern uint32_t g_14ab56360;
extern uint64_t g_14ab56368;
extern uint32_t g_14ab563c8;
extern uint32_t g_14ab563cc;

void sub_14025f740(void);
void sub_14025f750(void);
uint128_t sub_14025f7b0(struct s_14025f7b0_0 *a1, uint64_t a2, uint128_t a3);
void sub_14025f7f0(void);
void sub_14025f830(void);
void sub_14025f870(void *a1);
void sub_14025f930(struct s_14025f930_0 *a1, uint64_t a2, struct s_14025f930_2 *a3);
void sub_14025f9d0(void);
void sub_14025fa60(struct s_14025f930_0 *a1, uint64_t a2, struct s_14025fa60_2 *a3);
void sub_14025fab0(struct s_14025fab0_0 *a1, struct s_14025fab0_1 *a2, uint128_t a3);
void sub_14025fd70(void *a1);
uint64_t sub_140260310(void);
uint64_t sub_140260320(uint32_t a1);

#ifdef __cplusplus
}
#endif
