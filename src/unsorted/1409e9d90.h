#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409e9d90_0 {
    uint8_t _pad_0x0[364];
    uint64_t f0x16c_64;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e9d90_0) == 376, "");

struct s_1409e9d90_0;

extern uint64_t g_1492dd2e8;
extern uint32_t g_1492dd2f0;
extern uint8_t g_1492dd2f8[];
extern uint32_t g_1492dd300;

void sub_1409e9d90(struct s_1409e9d90_0 *a1);

#ifdef __cplusplus
}
#endif
