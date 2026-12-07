#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141acb760_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[4];
    uint8_t f0x5_8;
    uint8_t _pad_0x6[34];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[88];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[20];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acb760_0) == 168, "");

struct s_141acb760_0;

uint64_t sub_141acb760(struct s_141acb760_0 *a1);
uint64_t sub_141acb910(uint32_t a1);

#ifdef __cplusplus
}
#endif
