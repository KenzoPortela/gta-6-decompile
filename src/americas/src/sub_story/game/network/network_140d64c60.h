#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d64da0_0 s_140d64c80_0
#define s_140d64f00_0 s_140d64c80_0
#define s_140d64c80_32 s_140001440_34
#define s_140d64c80_33 s_140001440_34
#define s_140d64c80_34 s_1401a7c70_34
#define s_140d64da0_32 s_140002320_36
#define s_140d64da0_33 s_1400019e0_34
#define s_140d64da0_34 s_140002320_36
#define s_140d64f00_33 s_14000b5b0_33
#define s_140d64f00_34 s_1400019e0_34
#define s_140d64f00_36 s_14003d350_38
#define s_140d64f00_37 s_1400019e0_34
#define s_140d64f00_38 s_1400019e0_34

struct s_140d64c80_0 {
    uint8_t _pad_0x0[2576];
    uint32_t f0xa10_32;
    uint8_t _pad_0xa14[132];
    uint32_t f0xa98_32;
    uint8_t _pad_0xa9c[8];
    uint32_t f0xaa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d64c80_0) == 2728, "");
struct s_140d64f00_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[156];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[9];
    uint8_t f0x11d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d64f00_35) == 286, "");
#define s_140d64f00_32 class_1462ea990

struct s_140d64c80_0;
struct s_140d64c80_0;
struct s_140d64c80_0;

uint64_t sub_140d64c60(struct s_140d64c80_0 *a1);
void sub_140d64c80(struct s_140d64c80_0 *a1);
void sub_140d64da0(struct s_140d64da0_0 *a1, uint32_t a2);
uint64_t sub_140d64f00(struct s_140d64f00_0 *a1);

#ifdef __cplusplus
}
#endif
