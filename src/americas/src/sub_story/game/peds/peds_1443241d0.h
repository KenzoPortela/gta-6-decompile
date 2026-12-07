#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1443241d0_1 s_1400095e0_32
#define s_144324210_33 s_1402018a0_1

struct s_144324210_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324210_0) == 49, "");
struct s_144324210_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324210_32) == 40, "");
struct s_144324210_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324210_34) == 48, "");
struct s_144324210_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324210_35) == 56, "");
struct s_144324210_36 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[60];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144324210_36) == 116, "");

struct s_1400095e0_32;
struct s_144324210_0;

extern uint32_t g_149aa291c;

void sub_1443241d0(uint64_t a1, struct s_1443241d0_1 *a2);
void sub_144324210(struct s_144324210_0 *a1);

#ifdef __cplusplus
}
#endif
