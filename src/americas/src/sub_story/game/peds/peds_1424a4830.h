#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1424a4830_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[668];
    uint8_t f0x2a0_8;
    uint8_t _pad_0x2a1[7];
    uint64_t f0x2a8_64;
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1424a4830_16) == 692, "");

struct s_1424a4830_16;

struct s_1424a4830_16 *sub_1424a4830(void);

#ifdef __cplusplus
}
#endif
