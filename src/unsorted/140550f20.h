#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140550f20_33 s_14001b020_1

struct s_140550f20_32 {
    uint8_t _pad_0x0[1200];
    uint64_t f0x4b0_64;
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550f20_32) == 1216, "");

extern uint64_t g_1499ab268;

int8_t sub_140550f20(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
