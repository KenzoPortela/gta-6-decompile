#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124da10_32 s_140001550_32
#define s_14124da10_33 s_140003a10_33
#define s_14124da10_34 s_14001a000_35
#define s_14124da10_35 s_140003a10_33
#define s_14124dd00_32 s_140025f40_2
#define s_14124e100_2 s_140089a50_32

struct s_14124dd00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[8];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124dd00_0) == 56, "");
struct s_14124e100_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[68];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
    uint8_t _pad_0x94[4];
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint64_t f0xc4_64;
    uint8_t _pad_0xcc[4];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124e100_0) == 212, "");

struct s_14124dd00_0;
struct s_14124e100_0;
struct s_140089a50_32;

void sub_14124da10(void *a1, void *a2);
void sub_14124dd00(struct s_14124dd00_0 *a1, uint64_t a2, void *a3, void *a4);
void sub_14124e100(struct s_14124e100_0 *a1, uint64_t a2, struct s_14124e100_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
