#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140424490_32 {
    uint8_t _pad_0x0[264];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[1508];
    uint32_t f0x6f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140424490_32) == 1780, "");
struct s_140424550_32 {
    uint8_t _pad_0x0[3928];
    uint32_t f0xf58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140424550_32) == 3932, "");

int32_t sub_140424490(uint16_t a1, uint16_t a2, uint128_t a3);
int32_t sub_140424550(uint16_t a1, uint16_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
