#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140077fc0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077fc0_1) == 52, "");
struct s_140077fc0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[16];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077fc0_32) == 96, "");
struct s_140077fc0_33 {
    uint8_t _pad_0x0[28];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140077fc0_33) == 29, "");
#define s_140077fc0_0 class_1465f4fc0

#define s_140077fc0_0 class_1465f4fc0
struct class_1465f4fc0;
struct s_140077fc0_1;

void sub_140077fc0(struct s_140077fc0_0 *a1, struct s_140077fc0_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
