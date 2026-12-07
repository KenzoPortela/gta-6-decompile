#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420afd10_0 s_1400016d0_33
#define s_1420afd10_33 s_140003730_35

struct s_1420afd10_32 {
    uint8_t _pad_0x0[4304];
    uint64_t f0x10d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420afd10_32) == 4312, "");

struct s_1400016d0_33;

extern uint8_t g_149e33e24;
extern uint8_t g_149e33e25;

int32_t sub_1420afd10(struct s_1420afd10_0 *a1);

#ifdef __cplusplus
}
#endif
