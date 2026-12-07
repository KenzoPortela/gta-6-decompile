#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414e5ca0_32 s_140001440_32
#define s_1414e5ce0_32 s_140001440_32
#define s_1414e5d90_32 s_140001440_32

struct s_1414e5ca0_33 {
    uint8_t _pad_0x0[1080];
    uint32_t f0x438_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ca0_33) == 1084, "");
struct s_1414e5ce0_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[4567];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ce0_33) == 4592, "");
struct s_1414e5ce0_34 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[704];
    uint32_t f0x428_32;
    uint8_t _pad_0x42c[4];
    uint32_t f0x430_32;
    uint8_t _pad_0x434[8432];
    uint8_t f0x2524_8;
    uint8_t _pad_0x2525[1491];
    uint32_t f0x2af8_32;
    uint8_t _pad_0x2afc[124];
    uint8_t f0x2b78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e5ce0_34) == 11129, "");

struct class_14640da50;
struct class_14640dfd0;

void sub_1414e5d90(void *a1);

#ifdef __cplusplus
}
#endif
