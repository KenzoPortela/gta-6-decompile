#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400f9e50_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f9e50_32) == 20, "");

extern uint64_t g_1478a9870;
extern uint8_t g_1478a9890[];
extern uint32_t g_1478a9980;

void sub_1400f9e50(void *a1);
void *sub_1400f9ed0(void);

#ifdef __cplusplus
}
#endif
