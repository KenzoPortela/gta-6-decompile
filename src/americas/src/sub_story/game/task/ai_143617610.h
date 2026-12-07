#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143617610_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143617610_1) == 56, "");

struct class_146477500;
struct s_143617610_1;

extern const uint8_t g_1465d1520[];

void class_146477500__ctor_2(struct class_146477500 *self, struct s_143617610_1 *a2);

#ifdef __cplusplus
}
#endif
