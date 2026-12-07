#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d9e00_36 s_140002320_36

struct s_1413d9e00_32 {
    uint8_t _pad_0x0[13];
    uint32_t f0xd_32;
    uint8_t _pad_0x11[63];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[68];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[44912];
    uint64_t f0xb010_64;
    uint8_t _pad_0xb018[1804];
    uint8_t f0xb724_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e00_32) == 46885, "");
struct s_1413d9e00_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[4576];
    uint64_t f0x1280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e00_33) == 4744, "");
struct s_1413d9e00_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4572];
    uint64_t f0x1280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e00_34) == 4744, "");
struct s_1413d9e00_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[104];
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e00_35) == 164, "");
struct s_1413da170_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint16_t f0x18_16;
    uint32_t f0x1a_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413da170_0) == 30, "");
#define s_1413d9e00_0 class_1461d7020

struct class_1461d7020;
struct s_1413da170_0;

extern const uint8_t g_1461dcd0c[];
extern const uint8_t g_1461dcd24[];
extern uint32_t g_14688ca50;
extern uint32_t g_14688ca54;
extern uint32_t g_147599c70;

void sub_1413d9e00(struct class_1461d7020 *a1);
struct s_1413da170_0 *sub_1413da170(struct s_1413da170_0 *a1);
float sub_1413da1a0(uint16_t a1, void *a2);

#ifdef __cplusplus
}
#endif
