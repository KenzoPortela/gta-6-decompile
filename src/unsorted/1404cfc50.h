#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404cfdf0_32 s_1400016d0_33
#define s_1404d2e50_33 s_1400016d0_33
#define s_1404d0320_16 s_140070be0_32
#define s_1404d0320_33 s_140070be0_32
#define s_1404d0e10_2 s_14011d5f0_0
#define s_1404d1380_2 s_14011d5f0_0
#define s_1404cfdf0_0 s_140225b60_0
#define s_1404cfc50_32 s_140001440_34
#define s_1404cfdf0_33 s_1400012a0_0
#define s_1404cfdf0_34 s_1400019e0_34
#define s_1404cff30_32 s_140001440_34
#define s_1404cff80_33 s_140003340_34
#define s_1404d0320_0 s_14003d350_38
#define s_1404d0320_32 s_1400019e0_34
#define s_1404d34a0_0 s_1404d0420_0
#define s_1404d0420_1 s_1400155c0_1
#define s_1404d05a0_32 s_1400f8e20_33
#define s_1404d05a0_33 s_14003d350_38
#define s_1404d05a0_34 s_1400019e0_34
#define s_1404d0e10_1 s_1401aded0_32
#define s_1404d0e10_32 s_14001b8c0_0
#define s_1404d1380_32 s_1404d0e10_32
#define s_1404d11a0_2 s_14001b8c0_0
#define s_1404d11a0_3 s_14001b8c0_0
#define s_1404d11a0_33 s_14022c070_33
#define s_1404d1ba0_0 s_1400f9670_36
#define s_1404d1ba0_32 s_140001440_34
#define s_1404d1d10_33 s_140490ae0_38
#define s_1404d2e50_0 s_1400f9670_36
#define s_1404d2e50_1 s_1404cfc50_1
#define s_1404d2e50_32 s_140001440_34
#define s_1404d2e50_34 s_140001440_32
#define s_1404d2e50_35 s_14025d7f0_34

struct s_1404cfc50_1 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[68];
    uint32_t f0xb4_32;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[384];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfc50_1) == 584, "");
struct s_1404cfdf0_1 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[24];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cfdf0_1) == 44, "");
struct s_1404cff80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[176];
    uint64_t f0xe0_64;
    uint8_t _pad_0xe8[40];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cff80_0) == 280, "");
struct s_1404cff80_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[60];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cff80_32) == 168, "");
struct s_1404cff80_34 {
    uint8_t _pad_0x0[1328];
    uint32_t f0x530_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cff80_34) == 1332, "");
struct s_1404d0420_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d0420_0) == 16, "");
struct s_1404d05a0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16372];
    uint32_t f0x4000_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d05a0_1) == 16388, "");
struct s_1404d11a0_32 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d11a0_32) == 208, "");
struct s_1404d16a0_2 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[5];
            uint8_t f0xd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint16_t f0x4_16;
            uint16_t f0x6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d16a0_2) == 14, "");
struct s_1404d1d10_32 {
    uint8_t _pad_0x0[164];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[208];
    uint64_t f0x178_64;
    uint16_t f0x180_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d1d10_32) == 386, "");
struct s_1404d1d10_34 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d1d10_34) == 57, "");
struct s_1404d34a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1320];
    uint32_t f0x530_32;
    uint8_t _pad_0x534[396];
    uint32_t f0x6c0_32;
    uint64_t f0x6c4_64;
    uint8_t _pad_0x6cc[4];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[1736];
    uint64_t f0xda0_64;
    uint8_t _pad_0xda8[1736];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404d34a0_32) == 5240, "");
#define s_1404d05a0_0 class_14634d3f0

struct class_14634d3f0;
struct s_1404cfaa0_0;
struct s_1404cfc50_1;
struct s_140225b60_0;
struct s_1404cfdf0_1;
struct s_1404cff80_0;
struct s_14003d350_38;
struct s_140070be0_32;
struct s_1404d0420_0;
struct s_1400155c0_1;
struct s_1404d05a0_1;
struct s_1401aded0_32;
struct s_14011d5f0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14011d5f0_0;
struct s_1404d16a0_2;
struct s_1400f9670_36;
struct s_1400f9670_36;
struct s_1404cfc50_1;
struct s_1404d0420_0;

extern uint64_t g_1477d8d48;
extern uint64_t g_1477e6f68;
extern uint8_t g_1477e6fd8[];
extern uint8_t g_1477e6fe0[];
extern uint32_t g_1477e7078;
extern uint8_t g_1477e7080[];
extern uint8_t g_1477ef090[];
extern uint8_t g_1477ef0a0[];
extern uint8_t g_1477ef0a4[];
extern uint8_t g_1478873b0[];
extern uint8_t g_1478873c0[];
extern uint8_t g_1478873d0[];
extern uint8_t g_1478874d0[];
extern uint8_t g_1478874e0[];
extern uint8_t g_1478874f0[];
extern uint8_t g_1478875f0[];
extern uint8_t g_147887600[];
extern uint8_t g_147887610[];
extern uint32_t g_1487ba3e0;
extern uint64_t g_1495885c0;
extern uint8_t g_1495885e0[];
extern uint8_t g_1495885e4[];
extern uint8_t g_1495885e8[];

void sub_1404cfde0(void *a1);
int8_t sub_1404cfdf0(struct s_1404cfdf0_0 *a1, struct s_1404cfdf0_1 *a2);
void *sub_1404cff30(void);
uint64_t sub_1404cff80(struct s_1404cff80_0 *a1, void *a2, float a3, uint8_t a4);
void *sub_1404d0300(uint64_t a1);
struct s_1404d0320_16 *sub_1404d0320(struct s_1404d0320_0 *a1, uint32_t a2, uint8_t a3);
struct s_1404d0420_1 *sub_1404d0420(struct s_1404d0420_0 *a1, struct s_1404d0420_1 *a2, void *a3);
__regs_t sub_1404d05a0(struct class_14634d3f0 *a1, struct s_1404d05a0_1 *a2);
void sub_1404d0990(uint64_t a1);
float sub_1404d0e10(void *a1, struct s_1404d0e10_1 *a2, struct s_1404d0e10_2 *a3, uint8_t a4);
void sub_1404d11a0(void *a1, void *a2, struct s_1404d11a0_2 *a3, struct s_1404d11a0_3 *a4, uint32_t a5, uint32_t a6);
float sub_1404d1380(void *a1, void *a2, struct s_1404d1380_2 *a3);
int32_t sub_1404d14e0(void *a1, uint32_t a2, void *a3);
int32_t sub_1404d14f0(uint64_t a1, uint32_t a2, void *a3);
void sub_1404d16a0(void *a1, void *a2, struct s_1404d16a0_2 *a3);
void *sub_1404d1b00(uint32_t a1);
float sub_1404d1b30(void *a1);
int8_t sub_1404d1ba0(struct s_1404d1ba0_0 *a1, struct s_1404cfaa0_0 *a2, uint32_t a3);
void sub_1404d1d10(void *a1, void *a2, void *a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10);
int32_t sub_1404d2cf0(void *a1, void *a2, float a3, void *a4, uint32_t a5);
void sub_1404d2e50(struct s_1404d2e50_0 *a1, struct s_1404d2e50_1 *a2);
void sub_1404d34a0(struct s_1404d34a0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
