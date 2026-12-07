#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141f8e4a0_35 s_140004430_0
#define s_141f8e4a0_32 s_140001550_32
#define s_141f8e4a0_33 s_1400313f0_36
#define s_141f8e4a0_34 s_14002eb40_36
#define s_141f8e4a0_36 s_14002eb40_36
#define s_141f8e4a0_37 s_14002eb40_36
#define s_141f8e4a0_38 s_14002eb40_36

struct s_141f8e4a0_0 {
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[4];
    uint16_t f0x3e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8e4a0_0) == 64, "");
struct s_141f8e4a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141f8e4a0_1) == 48, "");

struct s_141f8e4a0_0;
struct s_141f8e4a0_1;

void sub_141f8e4a0(struct s_141f8e4a0_0 *a1, struct s_141f8e4a0_1 *a2);

#ifdef __cplusplus
}
#endif
