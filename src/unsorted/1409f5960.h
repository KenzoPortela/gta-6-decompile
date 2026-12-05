#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f5960_33 s_14001b020_1

struct s_1409f5960_32 {
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64;
    uint64_t f0x228_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f5960_32) == 560, "");

extern uint64_t g_1499ab130;

int8_t sub_1409f5960(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
