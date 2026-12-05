#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410f2700_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f2700_32) == 24, "");

extern uint32_t g_1492ab4b4;
extern uint64_t g_1492ab4b8;

void sub_1410f2700(void);

#ifdef __cplusplus
}
#endif
