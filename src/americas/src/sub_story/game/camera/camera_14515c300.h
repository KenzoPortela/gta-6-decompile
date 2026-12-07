#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14515c5a0_1 s_1400016d0_33
#define s_14515c5a0_32 s_1400016d0_33
#define s_14515c790_0 s_1400016d0_33
#define s_14515c300_32 s_1402895d0_0
#define s_14515c580_0 s_1402895d0_0
#define s_14515c300_0 s_1402895e0_0
#define s_14515c5a0_0 s_1402895e0_0
#define s_14515c300_33 s_14025f410_34
#define s_14515c300_34 s_140003c30_33
#define s_14515c790_32 s_1400778c0_32
#define s_14515c790_34 s_1402713e0_1
#define s_14515c790_35 s_14025d7f0_35
#define s_14515c790_38 s_1402713e0_1

struct s_14515c300_35 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515c300_35) == 152, "");
struct s_14515c790_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[2008];
    uint32_t f0xee0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515c790_33) == 3812, "");
struct s_14515c790_36 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[111];
    uint8_t f0x143_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515c790_36) == 324, "");
struct s_14515c790_37 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14515c790_37) == 1800, "");

struct s_1402895e0_0;
struct s_1402895d0_0;
struct s_1402895e0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_146178b78[];

void sub_14515c300(struct s_14515c300_0 *a1, void *a2, uint64_t a3, uint64_t a4);
int32_t sub_14515c580(struct s_14515c580_0 *a1);
int8_t sub_14515c5a0(struct s_14515c5a0_0 *a1, struct s_14515c5a0_1 *a2, float a3);
void sub_14515c790(struct s_14515c790_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
