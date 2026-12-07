#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144033cc0_2 s_140005030_32

struct s_144033d20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[260];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144033d20_32) == 288, "");

#define s_14003b530_0 class_146306520
struct class_146306520;
struct s_140005030_32;

int32_t sub_144033cc0(struct s_14003b530_0 *a1, uint32_t a2, struct s_144033cc0_2 *a3);
void sub_144033d20(struct s_14003b530_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
