#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404a4b10_0 s_140058f30_0
#define s_1404a4b70_33 s_1400ffe30_32
#define s_1404a4b70_34 s_140101200_32
#define s_1404a4b70_35 s_140066da0_32
#define s_1404a4b70_36 s_1402ca680_2

struct s_1404a4b70_32 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[322];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[100];
    uint32_t f0x244_32;
    uint8_t _pad_0x248[28];
    uint32_t f0x264_32;
    uint8_t _pad_0x268[44];
    uint8_t f0x294_8;
    uint8_t _pad_0x295[303];
    uint16_t f0x3c4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a4b70_32) == 966, "");

struct s_140058f30_0;

void sub_1404a4b10(struct s_1404a4b10_0 *a1, uint32_t a2);
int32_t sub_1404a4b70(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
