#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140830a10_0 s_1400016d0_33
#define s_140830990_0 s_140830720_0
#define s_140830c20_0 s_140830720_0
#define s_140830cc0_0 s_140830720_0
#define s_140830d30_0 s_140830720_0
#define s_140831000_0 s_140830720_0
#define s_140830720_32 s_140001440_32
#define s_140830720_33 s_1404f4210_35
#define s_140830720_34 s_140003340_34
#define s_140830720_35 s_14002b5a0_0
#define s_140830720_36 s_1400778c0_32
#define s_1408309c0_32 s_14000a5e0_32
#define s_140830a10_32 s_140007210_32
#define s_140830a60_32 s_140036d30_32
#define s_140830a90_32 s_140001440_32
#define s_140830ac0_32 s_140001440_34
#define s_140830b10_32 s_14033dc90_32
#define s_140830b60_32 s_140388ac0_34
#define s_140830bb0_32 s_140218480_32
#define s_140830cc0_32 s_140007210_32
#define s_140830d30_32 s_140007210_32
#define s_140831000_16 s_140077fc0_33
#define s_140831000_32 s_140007210_32
#define s_140831000_33 s_140001140_32
#define s_140831000_34 s_140077fc0_33

struct s_140830720_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[4];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[40];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[192];
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint8_t _pad_0x140[64];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[24];
    uint32_t f0x19c_32;
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    union { uint32_t f0x1a8_32; float f0x1a8_f32; };
    uint32_t f0x1ac_32;
    union { uint32_t f0x1b0_32; float f0x1b0_f32; };
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
    uint8_t _pad_0x1b8[8];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[28];
    uint8_t f0x1e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830720_0) == 485, "");
struct s_1408309c0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408309c0_33) == 48, "");
struct s_140830bb0_33 {
    uint8_t _pad_0x0[5620];
    uint32_t f0x15f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830bb0_33) == 5624, "");

struct s_140830720_0;
struct s_140830720_0;
struct s_1400016d0_33;
struct s_140830720_0;
struct s_140830720_0;
struct s_140830720_0;
struct s_140830720_0;

__regs_t sub_140830720(struct s_140830720_0 *a1);
void sub_140830990(struct s_140830990_0 *a1, float a2);
void *sub_1408309c0(struct s_140830a10_0 *a1);
uint64_t sub_140830a10(struct s_140830a10_0 *a1);
void *sub_140830a50(uint64_t a1);
uint64_t sub_140830a60(uint32_t a1);
uint64_t sub_140830a90(uint32_t a1);
void *sub_140830ac0(uint32_t a1);
void *sub_140830b10(uint32_t a1);
float sub_140830b60(uint32_t a1);
float sub_140830bb0(uint32_t a1);
uint128_t sub_140830c20(struct s_140830c20_0 *a1, uint128_t a2);
void sub_140830cc0(struct s_140830cc0_0 *a1, float a2);
void sub_140830d30(struct s_140830d30_0 *a1, uint128_t a2, uint128_t a3);
float sub_140830f10(uint128_t a1, uint128_t a2);
void sub_140831000(struct s_140831000_0 *a1, uint128_t a2, float a3, float a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
