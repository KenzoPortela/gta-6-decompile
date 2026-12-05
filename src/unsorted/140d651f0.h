#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d65210_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[4];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d65210_0) == 192, "");

struct s_140d65210_0;

int8_t sub_140d651f0(void);
void sub_140d65210(struct s_140d65210_0 *a1);

#ifdef __cplusplus
}
#endif
