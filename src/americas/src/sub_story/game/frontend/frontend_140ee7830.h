#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ee7830_0 {
    uint8_t _pad_0x0[14];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee7830_0) == 16, "");

struct s_140ee7830_0;

void sub_140ee7830(struct s_140ee7830_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
