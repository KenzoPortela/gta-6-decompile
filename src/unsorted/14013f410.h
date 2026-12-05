#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14013f410_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[376];
    uint64_t f0x1b0_64;
    uint8_t _pad_0x1b8[28];
    uint32_t f0x1d4_32;
    uint8_t _pad_0x1d8[1];
    uint8_t f0x1d9_8;
    uint8_t f0x1da_8;
    uint8_t _pad_0x1db[41];
    uint32_t f0x204_32;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[1];
    uint8_t f0x211_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013f410_0) == 530, "");

struct s_14013f410_0;

void sub_14013f410(struct s_14013f410_0 *a1);

#ifdef __cplusplus
}
#endif
