#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f3d620_0 s_1401cb250_33

struct s_140f3d620_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3d620_1) == 64, "");

struct s_1401cb250_33;
struct s_140f3d620_1;

void sub_140f3d620(struct s_140f3d620_0 *a1, struct s_140f3d620_1 *a2);

#ifdef __cplusplus
}
#endif
