#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fbb670_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbb670_1) == 24, "");

struct s_140fbb670_1;

void sub_140fbb670(uint32_t a1, struct s_140fbb670_1 *a2);

#ifdef __cplusplus
}
#endif
