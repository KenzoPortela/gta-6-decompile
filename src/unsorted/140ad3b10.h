#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ad3b10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad3b10_0) == 36, "");

struct s_140ad3b10_0;

extern uint8_t g_147c24d20[];

void sub_140ad3b10(struct s_140ad3b10_0 *a1);
void sub_140ad3b90(void *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
