#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e18520_0 {
    uint8_t _pad_0x0[4900];
    uint32_t f0x1324_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e18520_0) == 4904, "");

struct s_141e18520_0;

extern uint8_t g_148f026c4[];
extern uint32_t g_148f029d0;

void sub_141e18520(struct s_141e18520_0 *a1, uint64_t a2, uint8_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);

#ifdef __cplusplus
}
#endif
