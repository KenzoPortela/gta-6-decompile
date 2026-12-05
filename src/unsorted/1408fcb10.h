#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1408fcb10_0 {
    uint8_t _pad_0x0[632];
    uint8_t f0x278_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fcb10_0) == 633, "");

struct s_1408fcb10_0;

void sub_1408fcb10(struct s_1408fcb10_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
