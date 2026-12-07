#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cbc6e0_34 s_140a69080_33

struct s_141cbc6e0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbc6e0_32) == 81, "");
struct s_141cbc6e0_33 {
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[40];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbc6e0_33) == 280, "");
struct s_141cbc6e0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[222];
    uint8_t f0xe6_8;
    uint8_t _pad_0xe7[17];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cbc6e0_35) == 252, "");
#define s_141cbc6e0_0 class_1463c9590

struct class_1463c9590;

void sub_141cbc6e0(struct class_1463c9590 *a1);

#ifdef __cplusplus
}
#endif
