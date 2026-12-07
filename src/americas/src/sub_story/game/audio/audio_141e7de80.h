#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e7de80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e7de80_32) == 108, "");

extern uint8_t g_14763b970;
extern uint64_t g_14763b978;
extern uint16_t g_14763b980;
extern uint16_t g_14763b988;

void sub_141e7de80(void *a1);

#ifdef __cplusplus
}
#endif
