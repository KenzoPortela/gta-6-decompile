#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1430eb520_16 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[35];
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430eb520_16) == 41, "");

struct s_1430eb520_16;

struct s_1430eb520_16 *sub_1430eb520(void);

#ifdef __cplusplus
}
#endif
