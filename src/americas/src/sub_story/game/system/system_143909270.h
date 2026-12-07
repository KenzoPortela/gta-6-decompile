#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143909270_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[10];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143909270_0) == 24, "");

struct s_143909270_0;

uint64_t sub_143909270(struct s_143909270_0 *a1);

#ifdef __cplusplus
}
#endif
