#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446688f0_32 s_1400016d0_33
#define s_1446688f0_0 s_141416e10_0
#define s_1446688f0_33 s_140003c30_33
#define s_1446688f0_34 s_14005d3e0_43
#define s_1446688f0_35 s_140050480_35
#define s_1446688f0_36 s_1402f7630_32
#define s_1446688f0_38 s_1402c2360_34
#define s_1446688f0_40 s_14000e2a0_37
#define s_1446688f0_41 s_14000b5b0_33

struct s_1446688f0_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2144];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446688f0_37) == 2208, "");
struct s_1446688f0_39 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t f0x100_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446688f0_39) == 257, "");

struct class_14665cbc0;

void sub_1446688f0(struct class_14665cbc0 *a1);

#ifdef __cplusplus
}
#endif
