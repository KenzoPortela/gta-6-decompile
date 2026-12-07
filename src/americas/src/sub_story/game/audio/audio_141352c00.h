#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141352c00_32 s_1400016d0_33
#define s_141352e10_1 s_1400016d0_33
#define s_141352f90_1 s_1400016d0_33
#define s_1413534d0_2 s_1400016d0_33
#define s_141352c00_0 s_140632300_0
#define s_141352e10_0 s_140632300_0
#define s_141352e10_2 s_140014c20_0
#define s_141352f90_33 s_140040480_32
#define s_141352f90_36 s_140c2ff70_32
#define s_141352f90_38 s_1404e20c0_32
#define s_141352f90_39 s_14001a900_33
#define s_141352f90_40 s_140480eb0_39
#define s_1413534d0_32 s_1401e8d30_33

struct s_141352f90_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    uint8_t _pad_0xd8[652];
    union { uint32_t f0x364_32; float f0x364_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352f90_0) == 872, "");
struct s_141352f90_32 {
    uint8_t _pad_0x0[3728];
    uint32_t f0xe90_32;
    uint8_t _pad_0xe94[3388];
    uint32_t f0x1bd0_32;
    uint8_t _pad_0x1bd4[21140];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352f90_32) == 28272, "");
struct s_141352f90_34 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[15];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352f90_34) == 64, "");
struct s_141352f90_35 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint8_t _pad_0xe48[1];
    uint8_t f0xe49_8;
    uint8_t _pad_0xe4a[1];
    uint8_t f0xe4b_8;
    uint8_t _pad_0xe4c[12];
    uint64_t f0xe58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352f90_35) == 3680, "");
struct s_141352f90_37 {
    uint8_t _pad_0x0[1632];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[508];
    uint8_t f0x860_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141352f90_37) == 2145, "");
struct s_1413534d0_33 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[136];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[56];
    uint8_t f0xe0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413534d0_33) == 225, "");

struct s_140632300_0;
struct s_140632300_0;
struct s_1400016d0_33;
struct s_140014c20_0;
struct s_141352f90_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint8_t g_149aa4010[];

void sub_141352c00(struct s_141352c00_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5);
int8_t sub_141352dc0(float a1, void *a2);
int32_t sub_141352e10(struct s_141352e10_0 *a1, struct s_141352e10_1 *a2, struct s_141352e10_2 *a3);
int32_t sub_141352f90(struct s_141352f90_0 *a1, struct s_141352f90_1 *a2);
int32_t sub_1413534d0(void *a1, void *a2, struct s_1413534d0_2 *a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
