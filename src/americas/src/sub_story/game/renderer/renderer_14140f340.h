#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14140f340_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t f0x14_8;
    uint16_t f0x15_16;
    uint64_t f0x17_64;
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f340_0) == 32, "");

struct s_14140f340_0;

struct s_14140f340_0 *sub_14140f340(struct s_14140f340_0 *a1);

#ifdef __cplusplus
}
#endif
