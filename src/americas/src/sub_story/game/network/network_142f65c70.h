#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142f65c70_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f65c70_32) == 24, "");
struct s_142f65c70_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f65c70_33) == 16, "");
struct s_142f65c70_34 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[20];
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[19];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f65c70_34) == 122, "");
#define s_142f65c70_0 class_1463a0480

struct class_1463a0480;

void sub_142f65c70(struct class_1463a0480 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
