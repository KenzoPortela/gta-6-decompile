#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400601e0_32 s_1400019e0_34
#define s_1400601e0_34 s_140007210_32

struct s_1400601e0_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400601e0_33) == 9, "");

extern uint64_t g_14a9ec958;
extern uint32_t g_14ab42e64;
extern uint64_t g_14ab42e68;

void *sub_1400601e0(void *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
