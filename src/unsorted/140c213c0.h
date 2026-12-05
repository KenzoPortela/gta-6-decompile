#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c213c0_1 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[536];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c213c0_1) == 660, "");

struct s_140c213c0_1;

int8_t sub_140c213c0(uint64_t a1, struct s_140c213c0_1 *a2);

#ifdef __cplusplus
}
#endif
