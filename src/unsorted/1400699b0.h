#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400699b0_36 s_1400699b0_34

struct s_1400699b0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[26];
    uint16_t f0x2a_16;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400699b0_32) == 68, "");
struct s_1400699b0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint32_t f0xa0_32;
    uint8_t f0xa4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400699b0_33) == 165, "");
struct s_1400699b0_34 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400699b0_34) == 137, "");
struct s_1400699b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[80];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400699b0_35) == 164, "");

struct class_14646d6d0;

extern const uint8_t g_14646d890[];
extern const uint8_t g_14646d89c[];

void class_14646d6d0__vf51(struct class_14646d6d0 *self, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
