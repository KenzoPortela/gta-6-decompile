#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140550d70_33 s_14001b020_1

struct s_140550d70_32 {
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64;
    uint64_t f0x3a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550d70_32) == 944, "");

extern uint64_t g_1499ab1d0;

int8_t sub_140550d70(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
