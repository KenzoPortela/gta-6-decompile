#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc2d80_33 s_140212fd0_33
#define s_140fc2d80_32 s_140214df0_32
#define s_140fc2c90_32 s_140001440_32
#define s_140fc2d80_35 s_140001440_32
#define s_140fc2d80_39 s_1400262f0_0
#define s_140fc2d80_40 s_1401a3360_32

struct s_140fc2ce0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc2ce0_0) == 16, "");
struct s_140fc2ce0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc2ce0_32) == 52, "");
struct s_140fc2d80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc2d80_34) == 40, "");
struct s_140fc2d80_36 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc2d80_36) == 7864, "");
struct s_140fc2d80_37 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[12];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc2d80_37) == 260, "");
struct s_140fc2d80_38 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc2d80_38) == 162, "");
#define s_140fc2d80_0 class_1465cf020

struct class_1465cf020;
struct s_140fc2ce0_0;

void sub_140fc2cd0(struct s_140fc2ce0_0 *a1, uint32_t a2);
void sub_140fc2ce0(struct s_140fc2ce0_0 *a1, uint32_t a2);
uint64_t sub_140fc2d80(struct class_1465cf020 *a1);

#ifdef __cplusplus
}
#endif
