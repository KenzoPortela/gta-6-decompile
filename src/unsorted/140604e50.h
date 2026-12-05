#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140604e50_33 s_1400095e0_32

struct s_140604e50_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604e50_32) == 40, "");

struct s_140604ec0_0;

void *sub_140604e50(struct s_140604ec0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
