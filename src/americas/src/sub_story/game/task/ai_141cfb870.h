#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141cfb870_32 {
    uint8_t _pad_0x0[9168];
    uint64_t f0x23d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfb870_32) == 9176, "");

extern uint8_t g_14abcda7c[];
extern uint64_t g_14abcda80;
extern uint64_t g_14abcda88;
extern uint8_t g_14abcdab0;
extern uint32_t g_14abcdab8;

void sub_141cfb870(void);

#ifdef __cplusplus
}
#endif
