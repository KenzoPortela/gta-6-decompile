#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403485d0_0 s_140176410_0
#define s_140348730_0 s_140176410_0
#define s_140348730_32 s_14000bb80_33
#define s_140348730_33 s_14002e3c0_35
#define s_140348730_34 s_1400095a0_32
#define s_140348730_37 s_140039400_35
#define s_140348730_38 s_1400095a0_32

struct s_1403485d0_32 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[126];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[2];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403485d0_32) == 144, "");
struct s_140348730_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348730_35) == 16, "");
struct s_140348730_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348730_36) == 40, "");
struct s_140348730_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348730_39) == 16, "");
struct s_140348730_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348730_40) == 40, "");
struct s_140348730_41 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[88];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140348730_41) == 120, "");

struct s_140176410_0;
struct s_140176410_0;

extern const uint8_t g_146545cb0[];

int8_t sub_1403485d0(struct s_1403485d0_0 *a1, uint32_t a2);
void sub_140348730(struct s_140348730_0 *a1);

#ifdef __cplusplus
}
#endif
