#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d260b0_0 {
    uint8_t _pad_0x0[748];
    uint16_t f0x2ec_16;
    uint8_t f0x2ee_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d260b0_0) == 751, "");

struct s_140d260b0_0;

void sub_140d260b0(struct s_140d260b0_0 *a1);

#ifdef __cplusplus
}
#endif
