#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453742e0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453742e0_0) == 75, "");

struct class_1465f7200;
struct s_1453742e0_0;

void sub_1453742e0(struct s_1453742e0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
