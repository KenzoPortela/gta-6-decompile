#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140251770_0 s_1400016d0_33
#define s_140251db0_0 s_1400016d0_33
#define s_140251e60_0 s_1400016d0_33
#define s_1402525a0_0 s_1400016d0_33
#define s_140250850_0 s_140007c20_0
#define s_140250850_32 s_140007c20_0
#define s_140250970_0 s_140007c20_0
#define s_140250970_32 s_140007c20_0
#define s_140250970_33 s_14002cd70_0
#define s_140251170_0 s_14006ea60_32
#define s_140251fc0_1 s_140251240_0
#define s_1402525a0_1 s_140251240_0
#define s_1402525a0_33 s_140251240_32
#define s_140251240_33 s_140026960_0
#define s_140251770_32 s_140001550_32
#define s_140251770_33 s_140003a10_33
#define s_140251770_34 s_140038eb0_34
#define s_140251770_35 s_140069300_35
#define s_140251db0_32 s_14003d350_38
#define s_140251e60_32 s_140007210_32
#define s_140251e60_33 s_1400095a0_32
#define s_140251e60_35 s_14000b830_32
#define s_1402523c0_33 s_140003340_34
#define s_1402523c0_36 s_140003340_34
#define s_14006ea60_32 s_14002e3c0_40
#define s_144e258f0_0 s_1400016d0_33
#define s_144edb5f0_0 s_142adf5c0_3

struct s_1402508a0_1 {
    uint8_t _pad_0x0[42];
    uint8_t f0x2a_8;
    uint8_t _pad_0x2b[213];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint8_t _pad_0x110[164];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[656];
    uint16_t f0x448_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402508a0_1) == 1098, "");
struct s_140250970_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[292];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140250970_35) == 432, "");
struct s_140251240_0 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140251240_0) == 272, "");
struct s_140251240_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140251240_32) == 124, "");
struct s_140251d30_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140251d30_32) == 72, "");
struct s_140251d30_33 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[194];
    uint16_t f0xe4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140251d30_33) == 230, "");
struct s_140251e60_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140251e60_34) == 49, "");
struct s_140251fc0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140251fc0_0) == 32, "");
struct s_1402523c0_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[65];
    uint8_t f0x1b9_8;
    uint8_t _pad_0x1ba[1];
    uint8_t f0x1bb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402523c0_32) == 444, "");
struct s_1402523c0_34 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402523c0_34) == 1112, "");
struct s_1402523c0_35 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[816];
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402523c0_35) == 1088, "");
struct s_1402525a0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402525a0_32) == 52, "");
#define s_1402523c0_1 class_14650f7a0
#define s_140250970_34 class_146699e40
#define s_140251170_32 class_146699e40

struct class_146208640;
struct class_14650f7a0;
struct class_146528770;
struct s_140007c20_0;
struct s_1402508a0_1;
struct s_140007c20_0;
struct s_14002e3c0_40;
struct s_140251240_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140251fc0_0;
struct s_140251240_0;
struct s_1400016d0_33;
struct s_140251240_0;
struct s_1400016d0_33;
struct s_142adf5c0_3;
struct s_14521eb60_0;

extern v128_t g_149247eb0;

uint64_t sub_140250850(struct s_140250850_0 *a1);
void sub_1402508a0(struct s_1402525a0_0 *a1, struct s_1402508a0_1 *a2);
uint64_t sub_140250970(struct s_140250970_0 *a1);
uint64_t sub_140251170(struct s_140251170_0 *a1, int32_t a2, void *a3, uint128_t a4);
int8_t sub_140251240(struct s_140251240_0 *a1, uint16_t a2);
int32_t sub_140251770(struct s_140251770_0 *a1);
int8_t sub_140251db0(struct s_140251db0_0 *a1);
int8_t sub_140251e60(struct s_140251e60_0 *a1);
void sub_140251fc0(struct s_140251fc0_0 *a1, struct s_140251fc0_1 *a2);
struct s_14521eb60_0 *sub_140252350(struct s_14521eb60_0 *a1, void *a2, void *a3, struct s_144edb5f0_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7);
int8_t sub_1402523c0(struct s_144e258f0_0 *a1, struct class_14650f7a0 *a2);
void *sub_140252580(void *a1, uint16_t a2, uint32_t a3);
void sub_1402525a0(struct s_1402525a0_0 *a1, struct s_1402525a0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
