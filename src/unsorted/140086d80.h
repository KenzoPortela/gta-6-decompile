#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140086d80_0 s_1400016d0_33
#define s_140086d80_37 s_14001b020_1

struct s_140086d80_33 {
    uint8_t _pad_0x0[361];
    uint8_t f0x169_8;
    uint8_t _pad_0x16a[410];
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086d80_33) == 776, "");
struct s_140086d80_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086d80_34) == 24, "");
struct s_140086d80_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint8_t f0x58_8;
    uint8_t f0x59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086d80_35) == 90, "");
struct s_140086d80_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086d80_36) == 49, "");
struct s_140086d80_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086d80_39) == 56, "");
struct s_140086d80_40 {
    uint8_t _pad_0x0[1032];
    uint32_t f0x408_32;
    uint32_t f0x40c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140086d80_40) == 1040, "");
#define s_140086d80_38 class_1463e5de0
#define s_140086d80_32 class_14646f650

struct s_1400016d0_33;

int32_t sub_140086d80(struct s_140086d80_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
