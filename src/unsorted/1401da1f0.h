#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401da200_32 {
    uint8_t _pad_0x0[1152];
    uint8_t f0x480_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401da200_32) == 1153, "");

extern uint32_t g_14712b620;
extern uint32_t g_14712b624;
extern uint64_t g_1476d5bd8;

void sub_1401da1f0(void);
void sub_1401da200(uint32_t a1);
void sub_1401da270(void);

#ifdef __cplusplus
}
#endif
