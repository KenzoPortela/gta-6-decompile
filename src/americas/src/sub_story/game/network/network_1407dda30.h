#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407dda30_33 s_14001b020_1

struct s_1407dda30_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
    uint64_t f0x448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407dda30_32) == 1104, "");

extern uint64_t g_1499ab208;

int8_t sub_1407dda30(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
