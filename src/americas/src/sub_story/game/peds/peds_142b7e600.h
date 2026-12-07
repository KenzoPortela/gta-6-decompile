#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b7e600_32 s_1400016d0_33
#define s_142b7e600_33 s_1400016d0_33
#define s_142b7e600_34 s_1400019e0_34
#define s_142b7e600_35 s_1400019e0_34

struct s_142b7e600_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7e600_0) == 59, "");

struct s_142b7e600_0;

void sub_142b7e600(struct s_142b7e600_0 *a1);

#ifdef __cplusplus
}
#endif
