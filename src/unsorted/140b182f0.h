#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b182f0_33 s_1400552e0_1
#define s_140b182f0_32 s_140808190_1
#define s_140b182f0_35 s_1401279b0_32
#define s_140b182f0_36 s_1401279b0_32
#define s_140b182f0_37 s_1401279b0_32
#define s_140b182f0_38 s_1401279b0_32
#define s_140b182f0_39 s_1401279b0_32
#define s_140b182f0_40 s_1401279b0_32
#define s_140b182f0_41 s_1401279b0_32
#define s_140b182f0_42 s_1401279b0_32
#define s_140b182f0_43 s_1401279b0_32
#define s_140b182f0_44 s_1401279b0_32
#define s_140b182f0_45 s_1401279b0_32
#define s_140b182f0_46 s_1401279b0_32
#define s_140b182f0_47 s_1401279b0_32
#define s_140b182f0_48 s_1401279b0_32
#define s_144da31b0_0 s_140837590_37
#define s_144eddc50_0 s_1400552e0_1

struct s_140b182f0_34 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[56];
    union { uint64_t f0x3a0_64; double f0x3a0_f64; };
    uint8_t _pad_0x3a8[8];
    union { uint64_t f0x3b0_64; double f0x3b0_f64; };
    uint8_t _pad_0x3b8[612];
    uint32_t f0x61c_32;
    uint8_t _pad_0x620[52];
    uint8_t f0x654_8;
    uint8_t _pad_0x655[4];
    uint8_t f0x659_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b182f0_34) == 1626, "");
struct s_140b187d0_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b187d0_0) == 52, "");
struct s_140b18800_0 {
    uint8_t _pad_0x0[96];
    uint16_t f0x60_16;
    uint8_t _pad_0x62[2];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[10];
    uint8_t f0x72_8;
    uint8_t _pad_0x73[189];
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b18800_0) == 308, "");
struct s_140b18890_32 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b18890_32) == 32, "");
#define s_140b182f0_0 class_1461da120
#define s_140b18890_0 class_1461da120

struct class_1461da120;
struct s_140b187d0_0;
struct s_140b18800_0;
struct s_140837590_37;
struct s_1400552e0_1;

void sub_140b182f0(struct class_1461da120 *a1, struct s_144da31b0_0 *a2);
void sub_140b187a0(struct s_144eddc50_0 *a1);
int8_t sub_140b187d0(struct s_140b187d0_0 *a1);
void sub_140b18800(struct s_140b18800_0 *a1);
__regs_t sub_140b18890(struct class_1461da120 *a1);

#ifdef __cplusplus
}
#endif
