#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402167a0_33 s_140040480_32

struct s_1402167a0_32 {
    uint8_t _pad_0x0[28264];
    uint64_t f0x6e68_64;
    uint8_t _pad_0x6e70[8];
    uint8_t f0x6e78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402167a0_32) == 28281, "");

uint64_t sub_1402167a0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
