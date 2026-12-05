#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140539770_0 s_140539020_0

struct s_140539840_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1160];
    uint64_t f0x490_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140539840_0) == 1176, "");

struct s_140539020_0;
struct s_140539840_0;

extern uint64_t g_149ab15c8;

void sub_140539770(struct s_140539770_0 *a1, uint8_t a2);
void sub_140539810(uint32_t a1);
void sub_140539840(struct s_140539840_0 *a1);
void *sub_140539860(uint32_t a1);

#ifdef __cplusplus
}
#endif
