#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140312370_32 s_1400016d0_33

struct s_140312370_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140312370_33) == 24, "");

struct s_14004dc20_0;

void sub_140312370(void *a1, struct s_14004dc20_0 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
