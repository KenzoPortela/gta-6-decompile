#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404506e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[696];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404506e0_32) == 716, "");
struct s_1404506e0_33 {
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404506e0_33) == 716, "");

extern uint32_t g_14ab46804;

int8_t sub_1404506d0(void);
void sub_1404506e0(void);

#ifdef __cplusplus
}
#endif
