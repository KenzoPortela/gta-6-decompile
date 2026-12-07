#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407a9ea0_0 {
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64;
    uint64_t f0x170_64;
    uint64_t f0x178_64;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[134];
    uint8_t f0x20e_8;
    uint8_t f0x20f_8;
    uint8_t f0x210_8;
    uint8_t f0x211_8;
    uint8_t _pad_0x212[1];
    uint8_t f0x213_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a9ea0_0) == 532, "");

struct s_1407a9ea0_0;

extern uint8_t g_147c17540[];

void sub_1407a9ea0(struct s_1407a9ea0_0 *a1, uint8_t a2);
void *sub_1407a9f30(uint8_t a1);

#ifdef __cplusplus
}
#endif
