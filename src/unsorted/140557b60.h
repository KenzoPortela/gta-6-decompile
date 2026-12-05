#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140557b60_0 s_140305ad0_0
#define s_140557cd0_1 s_140557b60_32
#define s_140557e60_32 s_1400095e0_32
#define s_140557e60_33 s_14002dec0_2
#define s_140557e60_34 s_1400095e0_32

struct s_140557b60_32 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t _pad_0xa[86];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[8];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140557b60_32) == 120, "");
struct s_140557b60_34 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140557b60_34) == 48, "");
struct s_140557c80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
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
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint64_t f0x130_64;
    uint64_t f0x138_64;
    uint64_t f0x140_64;
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint64_t f0x160_64;
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140557c80_0) == 392, "");
#define s_140557b60_33 class_14626b050
#define s_140557cd0_32 class_14626b050
#define s_140557e60_1 class_14626b050
#define s_140557e60_0 class_14651f600
#define s_140557da0_32 class_146628a10

struct class_146209880;
struct s_140305ad0_0;
struct s_140557c80_0;
struct s_140557b60_32;
#define s_140557e60_0 class_14651f600
struct class_14651f600;
#define s_140557e60_1 class_14626b050
struct class_14626b050;

extern uint64_t g_1490996a0;
extern uint64_t g_14ab5d008;

int8_t sub_140557b60(struct s_140557b60_0 *a1);
void *sub_140557c80(struct s_140557c80_0 *a1);
void sub_140557cd0(struct s_140557e60_0 *a1, struct s_140557cd0_1 *a2, uint64_t a3);
void *sub_140557d40(struct s_140557e60_0 *a1, struct s_140557e60_1 *a2, uint32_t a3, uint8_t a4);
struct class_146209880 *sub_140557da0(struct class_146209880 *a1, uint32_t a2);
void sub_140557e50(struct class_146209880 *a1);
uint64_t sub_140557e60(struct s_140557e60_0 *a1, struct s_140557e60_1 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
