#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400e8960_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[44];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e8960_1) == 121, "");

struct s_1400e8960_1;

int8_t sub_1400e8960(uint64_t a1, struct s_1400e8960_1 *a2);

#ifdef __cplusplus
}
#endif
