#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c217f0_32 s_14006a390_1
#define s_140c217f0_33 s_14006a390_1
#define s_140c21a20_0 s_14006a390_1
#define s_140c217f0_34 s_140077fc0_33
#define s_140c217f0_35 s_140050480_35
#define s_140c217f0_36 s_140047cd0_0
#define s_140c21a20_32 s_140001550_32
#define s_140c21a20_34 s_140164480_33
#define s_140c21a20_35 s_140003c30_33
#define s_140c21a20_36 s_140001000_32
#define s_140c21a20_38 s_140001000_32
#define s_140c21a20_39 s_14000b0e0_35
#define s_140c21a20_40 s_1400065c0_32
#define s_140c21a20_41 s_140003a10_33
#define s_140c21a20_42 s_14000bb80_33
#define s_140c21a20_43 s_14005c700_42
#define s_140c21a20_44 s_140050480_35
#define s_140c21a20_45 s_140050480_35
#define s_140c21a20_46 s_140003a10_33
#define s_140c21a20_48 s_14011d940_37
#define s_140c21a20_49 s_14011d940_37
#define s_140c21a20_50 s_140050480_35
#define s_140c21a20_51 s_140050480_35
#define s_140c21a20_52 s_14011d940_37
#define s_140c21a20_53 s_14011d940_37
#define s_140c21a20_54 s_140050480_35
#define s_140c21a20_55 s_140050480_35
#define s_140c21a20_56 s_1406ecac0_37
#define s_140c21a20_57 s_1406ecac0_37
#define s_140c21a20_58 s_140c12dd0_32
#define s_140c21a20_59 s_140c12dd0_32

struct s_140c217f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c217f0_1) == 32, "");
struct s_140c217f0_2 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[208];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t f0xea_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c217f0_2) == 235, "");
struct s_140c21a20_2 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad_0xc[8];
            uint8_t f0x14_8;
            uint8_t _pad_0x15[5];
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21a20_2) == 28, "");
struct s_140c21a20_33 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[104];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[11];
    uint32_t f0x8c_32;
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[16];
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[56];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[7];
    uint8_t f0xe8_8;
    uint8_t f0xe9_8;
    uint8_t _pad_0xea[26];
    uint32_t f0x104_32;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[36];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21a20_33) == 320, "");
struct s_140c21a20_37 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[8];
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21a20_37) == 276, "");
struct s_140c21a20_47 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[280];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c21a20_47) == 320, "");

struct s_140c217f0_1;
struct s_140c217f0_2;
struct s_14006a390_1;
struct s_140c21a20_2;

extern uint64_t g_14ab77280;

int8_t sub_140c217f0(uint64_t a1, struct s_140c217f0_1 *a2, struct s_140c217f0_2 *a3, uint128_t a4);
void sub_140c21a20(struct s_140c21a20_0 *a1, void *a2, struct s_140c21a20_2 *a3, uint128_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
