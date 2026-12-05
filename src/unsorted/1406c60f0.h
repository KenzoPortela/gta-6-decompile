#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406c60f0_0 s_1406c5830_0
#define s_1406c60f0_32 s_1400065c0_32
#define s_1406c60f0_34 s_1400065c0_32
#define s_1406c60f0_35 s_1406c60f0_33

struct s_1406c60f0_33 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[35];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[2];
    uint8_t f0x96_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406c60f0_33) == 151, "");

struct s_1406c5830_0;

int32_t sub_1406c60f0(struct s_1406c60f0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
