#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400580f0_0 {
    uint8_t _pad_0x0[74];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400580f0_0) == 75, "");

struct s_1400580f0_0;

extern uint32_t g_14999e9b0;
extern uint64_t g_14999e9b8;
extern uint64_t g_14999e9c0;

void *sub_1400580f0(struct s_1400580f0_0 *a1);

#ifdef __cplusplus
}
#endif
