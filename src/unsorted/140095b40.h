#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140095b40_1 {
    uint8_t _pad_0x0[158];
    uint8_t f0x9e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140095b40_1) == 159, "");

struct s_140095b40_1;

extern uint8_t g_148fc71b0[];
extern uint64_t g_148fc71e0;

void sub_140095b40(uint64_t a1, struct s_140095b40_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
