#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f5e50_33 s_1400189b0_35

struct s_1433f5e50_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f5e50_32) == 32, "");

extern uint32_t g_14875f3e4;
extern uint8_t g_14875f3e8[];
extern uint8_t g_14875f3f0[];
extern uint8_t g_14875f3f8[];

void sub_1433f5e50(void);

#ifdef __cplusplus
}
#endif
