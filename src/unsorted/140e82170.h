#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e82550_32 s_140997150_36
#define s_140e82550_33 s_140014c20_0

struct s_140e82170_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    union { uint32_t f0x58_32; float f0x58_f32; };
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
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t f0x88_8;
    uint8_t _pad_0x89[3];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint8_t f0xd8_8;
    uint8_t f0xd9_8;
    uint8_t f0xda_8;
    uint8_t _pad_0xdb[57];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[48];
    uint32_t f0x148_32;
    uint8_t _pad_0x14c[36];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint8_t _pad_0x178[8];
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    uint8_t _pad_0x18c[4];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    uint32_t f0x238_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82170_0) == 572, "");
struct s_140e82550_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[30];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82550_0) == 66, "");

struct s_140e82170_0;
struct s_140e82550_0;

extern uint32_t g_14ab49900;
extern uint32_t g_14ab4993c;
extern uint32_t g_14ab49940;
extern uint32_t g_14ab49958;
extern uint32_t g_14ab4995c;
extern uint32_t g_14ab49968;
extern uint32_t g_14ab4996c;
extern uint32_t g_14ab49978;
extern uint32_t g_14ab4997c;
extern uint32_t g_14ab49988;
extern uint32_t g_14ab4998c;
extern uint32_t g_14ab49990;
extern uint32_t g_14ab49994;
extern uint32_t g_14ab49998;
extern uint32_t g_14ab4999c;
extern uint32_t g_14ab499a0;
extern uint32_t g_14ab499a4;
extern uint32_t g_14ab499ac;
extern uint32_t g_14ab499b8;
extern uint32_t g_14ab499bc;
extern uint32_t g_14ab499c0;
extern uint32_t g_14ab499c4;
extern uint32_t g_14ab499c8;
extern uint32_t g_14ab499cc;
extern uint32_t g_14ab499d0;
extern uint32_t g_14ab499d4;
extern uint32_t g_14ab499d8;
extern uint32_t g_14ab499dc;
extern uint32_t g_14ab499e0;
extern uint32_t g_14ab499e4;
extern uint32_t g_14ab499e8;
extern uint32_t g_14ab499ec;
extern uint32_t g_14ab499f0;
extern uint32_t g_14ab499f4;
extern uint32_t g_14ab49a00;
extern uint32_t g_14ab49a04;
extern uint32_t g_14ab49a08;
extern v256_t g_14ab49a9c;
extern uint32_t g_14ab49ab4;
extern uint32_t g_14ab49ab8;
extern uint32_t g_14ab49abc;
extern uint32_t g_14ab49ac0;
extern uint32_t g_14ab49ac4;
extern uint32_t g_14ab49ac8;
extern uint8_t g_14ab49acc[];
extern uint32_t g_14ab49aec;

void sub_140e82170(struct s_140e82170_0 *a1, struct s_140e82550_0 *a2);
uint64_t sub_140e82550(struct s_140e82550_0 *a1, uint32_t a2, void *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
