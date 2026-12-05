#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140aa0e80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa0e80_32) == 24, "");

extern uint8_t g_149e38ba0[];
extern uint8_t g_149e38ba8[];
extern uint8_t g_149e38bb0[];

void sub_140aa0e50(void);
void sub_140aa0e80(void);

#ifdef __cplusplus
}
#endif
