#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408a64f0_32 s_1400016d0_33
#define s_1408a64f0_33 s_14000bb80_33
#define s_1408a64f0_34 s_140003730_35
#define s_1408a64f0_35 s_1400095a0_32

struct s_1408a64f0_0 {
    uint8_t _pad_0x0[500];
    uint32_t f0x1f4_32;
    uint64_t f0x1f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a64f0_0) == 512, "");
struct s_1408a64f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a64f0_1) == 16, "");
struct s_1408a64f0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a64f0_36) == 16, "");
struct s_1408a64f0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a64f0_37) == 40, "");
struct s_1408a64f0_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[47];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[36];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[34];
    uint16_t f0x9a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a64f0_38) == 156, "");
struct s_1408a64f0_39 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a64f0_39) == 16, "");

struct s_1408a64f0_0;
struct s_1408a64f0_1;

void sub_1408a64f0(struct s_1408a64f0_0 *a1, struct s_1408a64f0_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
