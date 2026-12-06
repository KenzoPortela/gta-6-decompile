#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409699c0_0 s_1400535c0_34
#define s_140969a30_32 s_140001440_32
#define s_140969a30_33 s_140081a30_32
#define s_140969a30_34 s_140001440_32
#define s_140969a30_35 s_140050480_35
#define s_140969a30_36 s_140069d60_32

struct s_140969a10_2 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34533];
    uint8_t f0xb241_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969a10_2) == 45634, "");
struct s_140969a30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969a30_0) == 29, "");
struct s_140969b10_0 {
    uint8_t _pad_0x0[11096];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[34388];
    uint32_t f0xb1b0_32;
    uint8_t _pad_0xb1b4[4];
    uint32_t f0xb1b8_32;
    uint8_t _pad_0xb1bc[132];
    uint64_t f0xb240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969b10_0) == 45640, "");

struct s_14004dc20_0;
struct s_1400535c0_34;
struct s_140969a10_2;
struct s_140969a30_0;
struct s_140969b10_0;

uint64_t sub_1409699c0(struct s_1409699c0_0 *a1, struct s_14004dc20_0 *a2);
int8_t sub_140969a00(uint64_t a1, uint64_t a2, struct s_140969b10_0 *a3);
int8_t class_1464fe930__vf11(uint64_t a1, uint64_t a2, struct s_140969a10_2 *a3);
uint64_t sub_140969a30(struct s_140969a30_0 *a1, struct s_14004dc20_0 *a2);
int8_t sub_140969b10(struct s_140969b10_0 *a1);

#ifdef __cplusplus
}
#endif
