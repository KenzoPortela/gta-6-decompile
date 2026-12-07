#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b9df80_0 s_1400016d0_33
#define s_140b9df80_40 s_140090fb0_0
#define s_140b9df80_1 s_1404f8150_0
#define s_140b9df80_39 s_1408fd100_0
#define s_140b9df80_32 s_140004330_32
#define s_140b9df80_34 s_1401004e0_35
#define s_140b9df80_35 s_140088aa0_34
#define s_140b9df80_36 s_140088aa0_34
#define s_140b9df80_38 s_1400d0d50_35
#define s_140b9df80_41 s_1405aa050_34
#define s_140b9df80_42 s_140004330_32
#define s_140b9df80_43 s_140001440_34

struct s_140b9df80_33 {
    uint8_t _pad_0x0[47];
    uint8_t f0x2f_8;
    uint8_t _pad_0x30[84];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9df80_33) == 136, "");
struct s_140b9df80_37 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[496];
    uint8_t f0x284_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9df80_37) == 645, "");

struct s_1400016d0_33;
struct s_1404f8150_0;

extern uint64_t g_14ab7f6a8;

uint64_t sub_140b9df80(struct s_140b9df80_0 *a1, struct s_140b9df80_1 *a2, void *a3, void *a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
