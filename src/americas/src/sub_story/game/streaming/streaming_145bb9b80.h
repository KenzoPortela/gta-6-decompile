#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bb9b80_34 s_140ca9500_1
#define s_145bb9b80_35 s_140ca9500_1
#define s_145bb9b80_33 s_140ca9500_33
#define s_145bb9cc0_32 s_140001550_32
#define s_145bb9cc0_33 s_140001550_33
#define s_1411ae720_0 s_140ca9500_33
#define s_1411ae720_2 s_140ca9500_1
#define s_1411ae720_3 s_1411adf70_3

struct s_145bb9b80_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[56];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb9b80_0) == 136, "");
struct s_145bb9b80_2 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb9b80_2) == 41, "");
struct s_145bb9b80_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bb9b80_32) == 41, "");

struct class_1463d5a10;
struct s_140ca9500_33;
struct s_140ca9500_1;
struct s_1411adf70_3;
struct s_145bb9b80_2;

extern const v256_t g_14616c660;
extern v256_t g_148011480;
extern v128_t g_1480114a0;
extern uint32_t g_1480114b0;

void sub_145bb9cc0(struct s_1411ae720_0 *a1, struct s_1411ae720_2 *a2, struct s_1411ae720_3 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
