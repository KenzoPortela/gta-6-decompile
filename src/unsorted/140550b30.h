#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140550b30_33 s_14001b020_1

struct s_140550b30_32 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint64_t f0x458_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550b30_32) == 1120, "");

extern uint64_t g_1499ab210;

int8_t sub_140550b30(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
