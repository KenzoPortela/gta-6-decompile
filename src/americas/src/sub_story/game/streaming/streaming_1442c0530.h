#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442c0530_32 s_1400016d0_33
#define s_1442c0530_1 s_14002dec0_36

struct s_1442c0530_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0530_33) == 32, "");
struct s_1442c0530_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0530_34) == 40, "");
struct s_1442c0530_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0530_35) == 48, "");
struct s_1442c0530_36 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[12];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0530_36) == 152, "");
struct s_1442c0530_37 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[8];
    uint8_t f0xa0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442c0530_37) == 161, "");

struct s_14002dec0_36;

void class_1465d7e90__vf1(uint64_t a1, struct s_1442c0530_1 *a2);

#ifdef __cplusplus
}
#endif
