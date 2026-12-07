#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7d9f0_0 s_140003a10_33
#define s_143a7d9f0_2 s_14005d3e0_34
#define s_143a7d9f0_32 s_14005d3e0_0
#define s_143a7d9f0_34 s_14005d3e0_0
#define s_143a7d9f0_35 s_14005c700_37
#define s_143a7d9f0_36 s_140003730_35
#define s_143a7d9f0_37 s_143a7d760_37

struct s_143a7d9f0_1 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[52];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d9f0_1) == 168, "");
struct s_143a7d9f0_3 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[44];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[32];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[20];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d9f0_3) == 232, "");
struct s_143a7d9f0_33 {
    uint8_t _pad_0x0[352];
    union { uint32_t f0x160_32; float f0x160_f32; };
    uint8_t _pad_0x164[2564];
    uint32_t f0xb68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7d9f0_33) == 2924, "");

struct s_140003a10_33;
struct s_143a7d9f0_1;
struct s_14005d3e0_34;
struct s_143a7d9f0_3;

void sub_143a7d9f0(struct s_143a7d9f0_0 *a1, struct s_143a7d9f0_1 *a2, struct s_143a7d9f0_2 *a3, struct s_143a7d9f0_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
