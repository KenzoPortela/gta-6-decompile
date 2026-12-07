#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455bfca0_0 {
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[13];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455bfca0_0) == 40, "");

struct s_1455bfca0_0;

void sub_1455bfca0(struct s_1455bfca0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
