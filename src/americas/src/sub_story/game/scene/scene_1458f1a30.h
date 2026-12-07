#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458f1a30_1 s_140086830_43
#define s_1458f1a30_32 s_1402f1740_32
#define s_1458f1aa0_2 s_140001440_32
#define s_1458f1aa0_32 s_140f00f50_32
#define s_1458f1aa0_35 s_1406e8bd0_33

struct s_1458f1aa0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[67];
    uint8_t f0x7b_8;
    uint8_t _pad_0x7c[62];
    uint8_t f0xba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f1aa0_33) == 187, "");
struct s_1458f1aa0_34 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[20];
    uint8_t f0x114_8;
    uint8_t _pad_0x115[3];
    uint8_t f0x118_8;
    uint8_t _pad_0x119[3];
    uint16_t f0x11c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458f1aa0_34) == 286, "");

struct class_14650ca90;
struct s_140086830_43;
struct s_140001440_32;

uint64_t sub_1458f1aa0(uint32_t a1, uint16_t a2, struct s_1458f1aa0_2 *a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
