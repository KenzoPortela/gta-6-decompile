#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14012ac20_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012ac20_32) == 42, "");

extern uint64_t g_14999abd8;

int32_t sub_14012ac20(void);

#ifdef __cplusplus
}
#endif
