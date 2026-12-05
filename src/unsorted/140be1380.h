#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be1380_0 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[2];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1380_0) == 8, "");

struct s_140be1380_0;

struct s_140be1380_0 *sub_140be1380(struct s_140be1380_0 *a1);

#ifdef __cplusplus
}
#endif
