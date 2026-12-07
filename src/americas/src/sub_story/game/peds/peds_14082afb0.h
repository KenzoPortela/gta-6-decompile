#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082afb0_0 s_1402bc1e0_32
#define s_14082b120_1 s_1402bc1e0_32
#define s_14082b210_0 s_1402bc1e0_32
#define s_14082afb0_36 s_1402bd670_32
#define s_14082b210_34 s_14041fc70_0
#define s_14082b210_32 s_140596330_32
#define s_14082afb0_35 s_140596330_39
#define s_14082afb0_33 s_1401a0620_0
#define s_14082afb0_34 s_140001140_32
#define s_14082b210_33 s_1400720b0_37
#define s_14082b210_37 s_140096f50_160
#define s_14082b210_38 s_140001830_35

struct s_14082afb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082afb0_32) == 24, "");
struct s_14082b120_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[260];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[8];
    uint64_t f0x120_64;
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b120_0) == 304, "");
struct s_14082b210_2 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t f0xb8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b210_2) == 185, "");
struct s_14082b210_3 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[260];
    uint64_t f0x110_64;
    uint8_t _pad_0x118[24];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b210_3) == 312, "");
struct s_14082b210_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[184];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b210_35) == 208, "");
struct s_14082b210_36 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b210_36) == 168, "");

struct s_1402bc1e0_32;
struct s_14082b120_0;
struct s_1402bc1e0_32;
struct s_1402bc1e0_32;
struct s_14082b210_2;
struct s_14082b210_3;

void sub_14082afb0(struct s_14082afb0_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4);
struct s_14082b120_0 *sub_14082b120(struct s_14082b120_0 *a1, struct s_14082b120_1 *a2, uint64_t a3);
void sub_14082b210(struct s_14082b210_0 *a1, uint32_t a2, struct s_14082b210_2 *a3, struct s_14082b210_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
