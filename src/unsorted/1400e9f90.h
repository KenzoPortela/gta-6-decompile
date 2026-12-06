#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400e9f90_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e9f90_0) == 240, "");
struct s_1400e9f90_32 {
    uint8_t _pad_0x0[2072];
    uint32_t f0x818_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400e9f90_32) == 2076, "");

struct s_1400e9f90_0;

uint64_t sub_1400e9f90(struct s_1400e9f90_0 *a1);

#ifdef __cplusplus
}
#endif
