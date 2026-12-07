#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034deb0_0 s_14034d990_32
#define s_14034ed00_0 s_14034e960_0
#define s_14034e960_32 s_140005030_32

struct s_14034d990_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d990_0) == 24, "");
struct s_14034d990_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint16_t f0x8_16;
            uint16_t f0xa_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034d990_32) == 12, "");
struct s_14034e960_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[40];
            uint64_t f0x38_64;
            uint32_t f0x40_32;
            union { uint32_t f0x44_32; float f0x44_f32; };
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[1];
            uint8_t f0x7a_8;
            uint8_t f0x7b_8;
            uint8_t _pad_0x7c[3];
            uint8_t f0x7f_8;
            uint8_t f0x80_8;
            uint8_t f0x81_8;
            uint8_t f0x82_8;
            uint8_t f0x83_8;
            uint8_t f0x84_8;
            uint8_t _pad_0x85[2];
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint8_t _pad_0x89[1];
            uint8_t f0x8a_8;
            uint8_t f0x8b_8;
            uint8_t _pad_0x8c[3];
            uint8_t f0x8f_8;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t _pad_0x92[7];
            uint8_t f0x99_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[100];
            uint64_t f0x64_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034e960_0) == 154, "");

struct s_14034d990_0;
struct s_14034d990_32;
struct s_14034e960_0;
struct s_14034e960_0;

extern uint8_t g_1492504f4[];
extern uint32_t g_1492505a8;
extern uint32_t g_149250638;
extern uint32_t g_149250660;

void sub_14034d990(struct s_14034d990_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9);
uint64_t sub_14034dde0(float a1, uint128_t a2, uint8_t a3, uint8_t a4);
void sub_14034deb0(struct s_14034deb0_0 *a1, uint16_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint16_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint32_t a13);
void sub_14034e960(struct s_14034e960_0 *a1, void *a2, void *a3, void *a4, uint16_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint64_t a9, uint64_t a10, uint8_t a11, uint64_t a12, uint64_t a13, uint64_t a14, uint8_t a15, uint8_t a16, uint8_t a17, uint8_t a18);
void sub_14034ed00(struct s_14034ed00_0 *a1);

#ifdef __cplusplus
}
#endif
