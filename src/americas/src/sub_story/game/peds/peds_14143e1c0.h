#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14143e1c0_32 s_140001440_34
#define s_14143e1c0_33 s_1400bf940_16
#define s_14143e300_33 s_140007210_32
#define s_14143e300_34 s_140014c60_34
#define s_14143e300_35 s_140014c60_34
#define s_14143e300_36 s_140014c60_34
#define s_14143e300_37 s_140001440_32
#define s_14143e490_32 s_140032130_34

struct s_14143e1c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e1c0_0) == 100, "");
struct s_14143e300_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[147];
    uint8_t f0xa4_8;
    uint8_t f0xa5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e300_0) == 166, "");
struct s_14143e300_32 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[14];
    uint8_t f0x1c6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14143e300_32) == 455, "");
#define s_14143e490_0 class_1465e5e40

struct s_14143e1c0_0;
struct s_14143e300_0;
#define s_14143e490_0 class_1465e5e40
struct class_1465e5e40;

extern uint8_t g_149099b10;

void sub_14143e1c0(struct s_14143e1c0_0 *a1, uint8_t a2, uint64_t a3);
void sub_14143e300(struct s_14143e300_0 *a1, void *a2, int8_t a3, uint64_t a4);
void sub_14143e490(struct s_14143e490_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
