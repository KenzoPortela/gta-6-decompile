#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418974a0_1 s_1401279b0_32
#define s_1418974a0_32 s_140014c20_0
#define s_141897510_33 s_140026960_0
#define s_141897510_34 s_1401279b0_32

struct s_141897510_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[1];
    uint8_t f0x25_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141897510_1) == 38, "");
struct s_141897510_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[1];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141897510_32) == 34, "");
#define s_141897510_0 class_14662c020

struct class_14662c020;
struct s_1401279b0_32;
struct s_141897510_1;

uint64_t sub_141897510(struct class_14662c020 *a1, struct s_141897510_1 *a2);

#ifdef __cplusplus
}
#endif
