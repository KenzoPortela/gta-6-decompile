#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140866c90_0 s_1404184a0_51

struct s_140866cd0_0 {
    uint8_t _pad_0x0[216];
    uint16_t f0xd8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866cd0_0) == 218, "");

struct s_1404184a0_51;
struct s_140866cd0_0;

extern uint64_t g_147bdf010;
extern uint32_t g_147bdf018;
extern uint32_t g_147bdf01c;
extern uint32_t g_147bdf020;
extern uint8_t g_147bdf028[];
extern uint64_t g_147bdf030;

void sub_140866c90(struct s_140866c90_0 *a1);
void sub_140866cd0(struct s_140866cd0_0 *a1);
void sub_140866d00(uint16_t a1);

#ifdef __cplusplus
}
#endif
