#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404bd6a0_32 {
    uint8_t _pad_0x0[1464];
    uint32_t f0x5b8_32;
    uint8_t _pad_0x5bc[316];
    uint8_t f0x6f8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd6a0_32) == 1785, "");

int8_t sub_1404bd630(void);
void sub_1404bd680(uint32_t a1);
void sub_1404bd6a0(void);

#ifdef __cplusplus
}
#endif
