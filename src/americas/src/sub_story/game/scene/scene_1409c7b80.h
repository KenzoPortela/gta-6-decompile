#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409c7b80_0 s_140050480_35
#define s_1409c7c90_32 s_14006a130_0
#define s_1409c7ce0_32 s_1409c7ce0_16
#define s_1409c8320_0 s_1409c7d80_0
#define s_1409c8370_0 s_1409c7d80_0
#define s_1409c83d0_0 s_1409c7d80_0
#define s_1409c8450_0 s_1409c7d80_0
#define s_1409c84e0_0 s_1409c7d80_0
#define s_1409c82c0_2 s_1409c7d80_1
#define s_1409c82e0_2 s_1409c7d80_1
#define s_1409c8320_32 s_140001440_32
#define s_1409c83d0_32 s_1409c8320_32
#define s_1409c84e0_32 s_1409c8320_32
#define s_1409c84e0_33 s_1409c84e0_16

struct s_1409c7bb0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[3860];
    uint8_t f0xf28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7bb0_0) == 3881, "");
struct s_1409c7c90_0 {
    uint8_t _pad_0x0[1344];
    uint64_t f0x540_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7c90_0) == 1352, "");
struct s_1409c7ce0_0 {
    uint8_t _pad_0x0[2352];
    uint64_t f0x930_64;
    uint8_t _pad_0x938[84];
    uint32_t f0x98c_32;
    uint8_t _pad_0x990[4];
    uint32_t f0x994_32;
    uint8_t _pad_0x998[8];
    uint32_t f0x9a0_32;
    uint8_t _pad_0x9a4[8];
    uint32_t f0x9ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7ce0_0) == 2480, "");
struct s_1409c7ce0_16 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7ce0_16) == 80, "");
struct s_1409c7d80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[2368];
            uint32_t f0x958_32;
            uint32_t f0x95c_32;
            uint32_t f0x960_32;
            uint8_t _pad_0x964[4];
            uint32_t f0x968_32;
            uint32_t f0x96c_32;
            uint32_t f0x970_32;
            uint32_t f0x974_32;
            uint8_t _pad_0x978[4];
            uint32_t f0x97c_32;
            uint32_t f0x980_32;
            uint8_t _pad_0x984[8];
            uint32_t f0x98c_32;
            uint8_t _pad_0x990[8];
            uint32_t f0x998_32;
            uint8_t _pad_0x99c[4];
            uint32_t f0x9a0_32;
            uint8_t _pad_0x9a4[8];
            uint32_t f0x9ac_32;
            uint8_t _pad_0x9b0[280];
            uint64_t f0xac8_64;
            uint8_t _pad_0xad0[24];
            uint64_t f0xae8_64;
            uint8_t _pad_0xaf0[24];
            uint64_t f0xb08_64;
            uint8_t _pad_0xb10[64];
            uint64_t f0xb50_64;
            uint8_t _pad_0xb58[56];
            uint32_t f0xb90_32;
            uint8_t f0xb94_8;
            uint8_t f0xb95_8;
            uint8_t f0xb96_8;
            uint8_t f0xb97_8;
            uint8_t f0xb98_8;
            uint8_t f0xb99_8;
            uint8_t f0xb9a_8;
            uint8_t f0xb9b_8;
            uint8_t f0xb9c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2456];
            uint64_t f0x998_64;
            uint8_t _pad1_0x9a0[300];
            uint32_t f0xacc_32;
            uint8_t _pad1_0xad0[28];
            uint32_t f0xaec_32;
            uint8_t _pad1_0xaf0[28];
            uint32_t f0xb0c_32;
            uint8_t _pad1_0xb10[135];
            uint32_t f0xb97_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7d80_0) == 2973, "");
struct s_1409c7d80_1 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t f0x3b_8;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[17];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[12];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[20];
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[36];
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[56];
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[24];
    uint32_t f0x118_32;
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[24];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[1336];
    uint32_t f0x678_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c7d80_1) == 1660, "");
struct s_1409c8450_1 {
    uint8_t _pad_0x0[1648];
    uint32_t f0x670_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c8450_1) == 1652, "");
struct s_1409c84e0_16 {
    uint8_t _pad_0x0[68904];
    uint32_t f0x10d28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c84e0_16) == 68908, "");

struct s_140050480_35;
struct s_1409c7bb0_0;
struct s_1409c7c90_0;
struct s_1409c7ce0_0;
struct s_1409c7d80_0;
struct s_1409c7d80_1;
struct s_1409c7d80_1;
struct s_1409c7d80_1;
struct s_1409c7d80_0;
struct s_1409c7d80_0;
struct s_1409c7d80_0;
struct s_1409c7d80_0;
struct s_1409c8450_1;
struct s_1409c7d80_0;

extern const uint8_t g_14653d728[];
extern uint32_t g_1492dcfdc;

void sub_1409c7b80(struct s_1409c7b80_0 *a1);
void sub_1409c7bb0(struct s_1409c7bb0_0 *a1);
void sub_1409c7c00(void *a1);
int8_t sub_1409c7c50(void *a1, uint32_t a2);
int32_t sub_1409c7c80(int32_t a1);
void sub_1409c7c90(struct s_1409c7c90_0 *a1);
void sub_1409c7ce0(struct s_1409c7ce0_0 *a1, void *a2);
void sub_1409c7d80(struct s_1409c7d80_0 *a1, struct s_1409c7d80_1 *a2);
void sub_1409c82c0(uint8_t a1, uint8_t a2, struct s_1409c82c0_2 *a3);
void sub_1409c82e0(uint8_t a1, uint8_t a2, struct s_1409c82e0_2 *a3);
void sub_1409c8320(struct s_1409c8320_0 *a1);
void sub_1409c8370(struct s_1409c8370_0 *a1);
void sub_1409c83d0(struct s_1409c83d0_0 *a1);
void sub_1409c8450(struct s_1409c8450_0 *a1, struct s_1409c8450_1 *a2);
void sub_1409c84e0(struct s_1409c84e0_0 *a1);

#ifdef __cplusplus
}
#endif
