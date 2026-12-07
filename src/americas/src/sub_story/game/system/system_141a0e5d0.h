#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0e650_2 s_140003fc0_0

struct s_141a0e5d0_0 {
    uint8_t _pad_0x0[324];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[124];
    uint32_t f0x1c4_32;
    uint8_t _pad_0x1c8[851];
    uint8_t f0x51b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0e5d0_0) == 1308, "");

struct s_141a0e5d0_0;
struct s_140003fc0_0;

void sub_141a0e5d0(struct s_141a0e5d0_0 *a1);
int32_t sub_141a0e650(int32_t a1, uint32_t a2, struct s_141a0e650_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
