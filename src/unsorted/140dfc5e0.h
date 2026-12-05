#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140dfc5e0_0 s_1400016d0_33
#define s_140dfc5e0_37 s_14018d010_32
#define s_140dfc5e0_38 s_140003c30_33
#define s_140dfc5e0_39 s_14036a2e0_0
#define s_140dfc5e0_40 s_14003ba20_0

struct s_140dfc5e0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc5e0_32) == 48, "");
struct s_140dfc5e0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc5e0_33) == 48, "");
struct s_140dfc5e0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc5e0_34) == 282, "");
struct s_140dfc5e0_35 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[808];
    uint8_t f0x354_8;
    uint8_t _pad_0x355[17];
    uint8_t f0x366_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc5e0_35) == 871, "");
struct s_140dfc5e0_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfc5e0_36) == 24, "");

struct s_1400016d0_33;

int8_t sub_140dfc5e0(struct s_140dfc5e0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
