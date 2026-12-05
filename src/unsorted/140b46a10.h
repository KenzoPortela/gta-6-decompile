#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b46a10_0 s_1401807d0_0
#define s_140b47130_1 s_1401807d0_0
#define s_140b47170_1 s_1401807d0_0
#define s_140b47130_32 s_140001550_33
#define s_140b47170_0 s_140005030_32
#define s_140b472c0_0 s_140b471d0_0
#define s_140b47390_0 s_140b471d0_0
#define s_140b47650_0 s_140b471d0_0

struct s_140b46a10_32 {
    uint8_t _pad_0x0[58];
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[945];
    uint64_t f0x3ec_64;
    uint32_t f0x3f4_32;
    uint8_t _pad_0x3f8[4];
    uint32_t f0x3fc_32;
    uint8_t _pad_0x400[104];
    uint32_t f0x468_32;
    uint32_t f0x46c_32;
    uint32_t f0x470_32;
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b46a10_32) == 1144, "");
struct s_140b471d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[984];
    uint32_t f0x400_32;
    uint32_t f0x404_32;
    uint64_t f0x408_64;
    uint8_t _pad_0x410[16];
    uint32_t f0x420_32;
    uint32_t f0x424_32;
    uint64_t f0x428_64;
    uint32_t f0x430_32;
    uint32_t f0x434_32;
    uint64_t f0x438_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b471d0_0) == 1088, "");
struct s_140b47480_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[32];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[32];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint64_t f0xe4_64;
    uint8_t f0xec_8;
    uint16_t f0xed_16;
    uint8_t f0xef_8;
    uint16_t f0xf0_16;
    uint8_t f0xf2_8;
    uint16_t f0xf3_16;
    uint8_t f0xf5_8;
    uint32_t f0xf6_32;
    uint8_t f0xfa_8;
    uint8_t f0xfb_8;
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[144];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[256];
    uint32_t f0x298_32;
    uint8_t _pad_0x29c[196];
    uint64_t f0x360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b47480_0) == 872, "");
#define s_140b46a10_33 class_146628a10

struct s_1401807d0_0;
struct s_1401807d0_0;
struct s_140005030_32;
struct s_1401807d0_0;
struct s_140b471d0_0;
struct s_140b471d0_0;
struct s_140b471d0_0;
struct s_140b47480_0;
struct s_140b471d0_0;

extern const uint8_t g_1462ead78[];
extern const uint8_t g_1462eb2b0[];
extern uint32_t g_147895a24;
extern uint64_t g_1478a94e8;

void *sub_140b46a10(struct s_140b46a10_0 *a1, uint8_t a2, void *a3, void *a4);
uint64_t sub_140b47130(void *a1, struct s_140b47130_1 *a2);
void sub_140b47170(struct s_140b47170_0 *a1, struct s_140b47170_1 *a2);
void sub_140b471d0(struct s_140b471d0_0 *a1, uint32_t a2);
void sub_140b472c0(struct s_140b472c0_0 *a1, uint32_t a2);
void sub_140b47390(struct s_140b47390_0 *a1, uint32_t a2);
struct s_140b47480_0 *sub_140b47480(struct s_140b47480_0 *a1);
void sub_140b47650(struct s_140b47650_0 *a1, uint32_t a2);
void sub_140b47740(uint32_t a1);

#ifdef __cplusplus
}
#endif
