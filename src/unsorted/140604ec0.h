#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140604ec0_0 {
    uint8_t _pad_0x0[30596];
    uint32_t f0x7784_32;
    uint64_t f0x7788_64;
    uint32_t f0x7790_32;
    uint8_t _pad_0x7794[44];
    uint8_t f0x77c0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140604ec0_0) == 30657, "");

struct s_140604ec0_0;

void *sub_140604ec0(struct s_140604ec0_0 *a1);
uint64_t sub_140604f30(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
