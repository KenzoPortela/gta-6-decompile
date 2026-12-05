#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011ca30_32 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011ca30_32) == 15, "");

extern uint8_t g_148fdfc24[];
extern uint8_t g_148fdfc2c[];

void sub_14011ca30(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
