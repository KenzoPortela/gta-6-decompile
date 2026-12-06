#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14067a9e0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14067a9e0_0) == 40, "");

struct s_14067a9e0_0;

extern uint64_t g_147bdbff8;

int32_t sub_14067a9d0(void);
int32_t sub_14067a9e0(struct s_14067a9e0_0 *a1);

#ifdef __cplusplus
}
#endif
