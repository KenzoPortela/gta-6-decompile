#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403447a0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[152];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403447a0_32) == 204, "");

extern uint8_t g_149f16100[];
extern uint32_t g_149f360f8;

void sub_140344780(uint64_t a1, uint32_t a2);
void sub_1403447a0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
