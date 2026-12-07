#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d2c0b0_33 s_1400189b0_35
#define s_145ace150_2 s_1412eab00_33

struct s_141d2c0b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d2c0b0_32) == 32, "");

struct class_1466e14f0;
struct s_141d2c210_0;
struct s_1412eab00_33;

int32_t sub_141d2c0b0(struct class_1466e14f0 *a1, struct s_141d2c210_0 *a2, struct s_145ace150_2 *a3);

#ifdef __cplusplus
}
#endif
