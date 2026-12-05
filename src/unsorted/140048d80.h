#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140048ea0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
    uint16_t f0x70_16;
    uint8_t _pad_0x72[58];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[38];
    uint8_t f0xd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140048ea0_0) == 215, "");

struct s_140048ea0_0;

void *sub_140048d80(uint32_t a1);
uint64_t sub_140048ea0(struct s_140048ea0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
