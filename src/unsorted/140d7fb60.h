#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d7fb60_32 s_140d7fb60_16
#define s_140d7fba0_0 s_140d7fb60_16

struct s_140d7fb60_16 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d7fb60_16) == 265, "");

struct s_140d7fb60_16;

void sub_140d7fb60(uint32_t a1, uint8_t a2, uint8_t a3);
void sub_140d7fba0(struct s_140d7fba0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
