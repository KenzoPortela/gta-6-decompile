#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145267140_32 s_1400699b0_34
#define s_145267140_34 s_1400262f0_0
#define s_145267140_35 s_140026830_32

struct s_145267140_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145267140_33) == 24, "");

void *sub_145267140(void *a1, uint32_t a2, uint32_t a3);
void *sub_1452672a0(void *a1);

#ifdef __cplusplus
}
#endif
