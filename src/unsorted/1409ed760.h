#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409ed760_32 {
    uint8_t _pad_0x0[532];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[1244];
    uint32_t f0x6f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ed760_32) == 1784, "");

extern uint32_t g_1476765f0;
extern v256_t g_147676600;
extern uint8_t g_147676620[];
extern v128_t g_147676630;
extern uint32_t g_148d7a9c0;
extern uint32_t g_148fdc4f0;

void sub_1409ed760(uint64_t a1);
uint128_t sub_1409ed800(void *a1);

#ifdef __cplusplus
}
#endif
