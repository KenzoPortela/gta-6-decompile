#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140660110_32 {
    uint8_t _pad_0x0[760];
    uint8_t f0x2f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140660110_32) == 761, "");

extern uint32_t g_14ab7b0dc;

int32_t sub_140660110(void);
void *sub_140660140(void);

#ifdef __cplusplus
}
#endif
