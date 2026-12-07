#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ebe7e0_1 {
    uint8_t _pad_0x0[2104];
    uint32_t f0x838_32;
    uint8_t _pad_0x83c[4];
    uint16_t f0x840_16;
    uint8_t _pad_0x842[6];
    uint64_t f0x848_64;
    uint8_t _pad_0x850[8176];
    uint32_t f0x2840_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ebe7e0_1) == 10308, "");

struct s_145ebe7e0_1;

void *sub_145ebe7e0(void *a1, struct s_145ebe7e0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
