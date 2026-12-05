#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14002ca50_0 {
    uint8_t _pad_0x0[228];
    uint16_t f0xe4_16;
    uint8_t _pad_0xe6[10];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002ca50_0) == 242, "");

struct s_14002ca50_0;

int8_t sub_14002ca50(struct s_14002ca50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
