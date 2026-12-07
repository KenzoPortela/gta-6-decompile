#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d443e0_16 s_140117760_1
#define s_141d443e0_33 s_140117760_1

struct s_141d443e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d443e0_32) == 24, "");

extern uint8_t g_1492df678[];
extern uint32_t g_1492df680;
extern uint32_t g_1492df688;
extern uint8_t g_1492df68f;

void sub_141d443e0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
