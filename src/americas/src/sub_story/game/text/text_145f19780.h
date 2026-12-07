#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f19780_32 s_140007210_32
#define s_145f19780_33 s_145f19780_16

struct s_145f19780_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f19780_0) == 88, "");
struct s_145f19780_16 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f19780_16) == 56, "");

struct s_145f19780_0;

void sub_145f19780(struct s_145f19780_0 *a1);

#ifdef __cplusplus
}
#endif
