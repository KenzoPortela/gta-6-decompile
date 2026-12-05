#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e1280_33 s_14001b020_1

struct s_1406e1280_32 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e1280_32) == 624, "");

extern uint64_t g_1499ab328;

int8_t sub_1406e1280(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
