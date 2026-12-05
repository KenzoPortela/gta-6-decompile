#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411c4d30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[56];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c4d30_32) == 61, "");

extern uint64_t g_147bd5a40;
extern uint8_t g_147bd5a48[];

void *sub_1411c4d30(uint32_t a1);

#ifdef __cplusplus
}
#endif
