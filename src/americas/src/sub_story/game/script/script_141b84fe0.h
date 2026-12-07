#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141b84ff0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b84ff0_32) == 24, "");

extern uint8_t g_149dd7d10[];
extern uint64_t g_149dd7d18;

int8_t sub_141b84fe0(void);
void sub_141b84ff0(void);

#ifdef __cplusplus
}
#endif
