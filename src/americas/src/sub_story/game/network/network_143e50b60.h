#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143e50b60_1 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e50b60_1) == 212, "");

struct s_143e50b60_1;

void sub_143e50b60(uint64_t a1, struct s_143e50b60_1 *a2);

#ifdef __cplusplus
}
#endif
