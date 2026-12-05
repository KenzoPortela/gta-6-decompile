#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406fdc30_37 s_140004430_0
#define s_1406fe1a0_0 s_140004430_0
#define s_1406fe260_1 s_140004430_0
#define s_1406fe2d0_0 s_140004430_0
#define s_1406fdc30_47 s_140032520_39
#define s_1406fe1a0_2 s_140032520_39
#define s_1406fe2d0_32 s_140032520_39
#define s_1406fe130_0 s_14047fa70_32
#define s_1406fdc30_3 s_140118cb0_43
#define s_1406fdc30_32 s_140001550_32
#define s_1406fdc30_33 s_140118cb0_43
#define s_1406fdc30_35 s_140003a10_33
#define s_1406fdc30_36 s_1400313f0_36
#define s_1406fdc30_38 s_140003a10_33
#define s_1406fdc30_39 s_140003a10_33
#define s_1406fdc30_43 s_140003a10_33
#define s_1406fdc30_44 s_140003a10_33
#define s_1406fdc30_45 s_14005a470_37
#define s_1406fdc30_46 s_140003a10_33
#define s_1406fdc30_48 s_140003a10_33
#define s_1406fdc30_50 s_1401ce460_34
#define s_1406fe260_3 s_14002eb40_36
#define s_1406fe2d0_2 s_1401218b0_32
#define s_1428e2610_0 s_1415063e0_0

struct s_1406fdc30_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[44];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[48];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[28];
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc30_0) == 224, "");
struct s_1406fdc30_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc30_34) == 48, "");
struct s_1406fdc30_40 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[30];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc30_40) == 66, "");
struct s_1406fdc30_41 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint64_t f0x1c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc30_41) == 36, "");
struct s_1406fdc30_42 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint64_t f0x2c_64;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc30_42) == 60, "");
struct s_1406fdc30_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406fdc30_49) == 19, "");

struct s_1406fdc30_0;
struct s_140118cb0_43;
struct s_14047fa70_32;
struct s_140004430_0;
struct s_140032520_39;
struct s_140004430_0;
struct s_14002eb40_36;
struct s_140004430_0;
struct s_1401218b0_32;
struct s_1415063e0_0;

extern uint8_t g_14765a68c[];
extern uint8_t g_147b974c0[];
extern uint64_t g_147b97550;
extern uint64_t g_148564288;
extern uint8_t g_148767518[];
extern uint64_t g_148767700;
extern uint8_t g_149188d6c[];
extern uint8_t g_149188d70[];
extern uint8_t g_149188d78[];
extern uint8_t g_149188d8c[];
extern uint8_t g_149188da8[];
extern uint8_t g_149188da9[];
extern uint8_t g_149188de4[];
extern uint8_t g_149188de8[];
extern uint8_t g_149188df0[];
extern uint8_t g_149188e00[];
extern uint8_t g_149188e04[];
extern uint8_t g_149188e0c[];
extern uint8_t g_149188e10[];
extern uint8_t g_149188e18[];
extern uint8_t g_149188e40[];
extern uint8_t g_149188e48[];
extern uint8_t g_149188e58[];
extern uint8_t g_149188e64[];
extern uint8_t g_149188e6c[];
extern uint8_t g_149188efc[];
extern uint8_t g_149188f00[];
extern uint8_t g_149188f08[];
extern uint8_t g_149188f10[];
extern uint8_t g_149188f18[];

void sub_1406fdbf0(void *a1);
void sub_1406fdc30(struct s_1406fdc30_0 *a1, void *a2, void *a3, struct s_1406fdc30_3 *a4, uint64_t a5);
void sub_1406fe120(struct s_1406fe1a0_0 *a1, uint32_t a2, struct s_1406fe1a0_2 *a3);
void *sub_1406fe130(struct s_1406fe130_0 *a1);
void *sub_1406fe140(void *a1, uint16_t a2, void *a3, uint16_t a4, uint32_t a5);
void sub_1406fe1a0(struct s_1406fe1a0_0 *a1, uint32_t a2, struct s_1406fe1a0_2 *a3);
void sub_1406fe260(struct s_1428e2610_0 *a1, struct s_1406fe260_1 *a2, uint32_t a3, struct s_1406fe260_3 *a4);
void sub_1406fe2d0(struct s_1406fe2d0_0 *a1, uint32_t a2, struct s_1406fe2d0_2 *a3);

#ifdef __cplusplus
}
#endif
