#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14100d970_32 s_14001a900_33

struct s_14100d970_0 {
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[328];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[144];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100d970_0) == 696, "");

#define s_14003b530_0 class_146306520
struct class_146306520;
struct s_14100d970_0;

void sub_14100d970(struct s_14100d970_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4);
void sub_14100dac0(struct s_14003b530_0 *a1, uint32_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
