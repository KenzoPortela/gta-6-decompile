#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140612720_0 {
    uint8_t _pad_0x0[672];
    uint8_t f0x2a0_8;
    uint8_t _pad_0x2a1[3];
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140612720_0) == 684, "");

struct s_140612720_0;

int32_t sub_140612720(struct s_140612720_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
