#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003afa0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003afa0_32) == 20, "");

extern uint64_t g_14abbeef0;

int32_t sub_14003afa0(uint32_t a1);

#ifdef __cplusplus
}
#endif
