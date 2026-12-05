#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401a19d0_32 {
    uint8_t _pad_0x0[663];
    uint8_t f0x297_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401a19d0_32) == 664, "");

uint64_t sub_1401a19d0(uint8_t a1, uint8_t a2);
uint64_t sub_1401a1a10(void);

#ifdef __cplusplus
}
#endif
