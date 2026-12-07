#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140f29f90_0 {
    uint8_t _pad_0x0[13];
    uint8_t f0xd_8;
    uint32_t f0xe_32;
    uint32_t f0x12_32;
    uint8_t _pad_0x16[4];
    uint8_t f0x1a_8;
    uint32_t f0x1b_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f29f90_0) == 31, "");

struct s_140f29f90_0;

int8_t sub_140f29f90(struct s_140f29f90_0 *a1);

#ifdef __cplusplus
}
#endif
