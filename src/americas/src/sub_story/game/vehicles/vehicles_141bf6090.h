#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141bf6090_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[36];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[224];
    uint8_t f0x160_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bf6090_0) == 353, "");

struct s_141bf6090_0;

extern uint8_t g_14ab4680c;
extern uint8_t g_14ab4681e;

void sub_141bf6090(struct s_141bf6090_0 *a1);

#ifdef __cplusplus
}
#endif
