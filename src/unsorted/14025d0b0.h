#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14025d0b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025d0b0_0) == 10, "");
struct s_14025d0b0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[1];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[1];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[52];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[14];
    uint8_t f0x62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025d0b0_33) == 99, "");
#define s_14025d0b0_32 class_146675d60
#define s_14025d0b0_1 class_146676680

struct s_14025d0b0_0;
#define s_14025d0b0_1 class_146676680
struct class_146676680;

extern const uint8_t g_14676c990[];

uint64_t sub_14025d0b0(struct s_14025d0b0_0 *a1, struct s_14025d0b0_1 *a2);

#ifdef __cplusplus
}
#endif
