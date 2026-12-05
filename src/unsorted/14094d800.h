#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094d800_32 s_1400016d0_33

struct s_14094d800_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1232];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[2712];
    uint64_t f0xf80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d800_0) == 3976, "");
struct s_14094d800_33 {
    uint8_t _pad_0x0[3640];
    uint8_t f0xe38_8;
    uint8_t _pad_0xe39[639];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094d800_33) == 4288, "");

struct s_14094d800_0;

int8_t sub_14094d800(struct s_14094d800_0 *a1);

#ifdef __cplusplus
}
#endif
