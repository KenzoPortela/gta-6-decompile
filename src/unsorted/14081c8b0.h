#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14081c8b0_32 s_14005a760_32

struct s_14081c8b0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081c8b0_0) == 48, "");

struct s_14081c8b0_0;

extern uint16_t g_147c8213c;
extern uint16_t g_147c82148;
extern uint64_t g_147c821b0;

void sub_14081c8b0(struct s_14081c8b0_0 *a1, void *a2);
void sub_14081c970(void *a1);

#ifdef __cplusplus
}
#endif
