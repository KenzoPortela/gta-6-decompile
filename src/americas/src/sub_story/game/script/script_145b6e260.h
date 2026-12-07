#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145b6e260_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[336];
    uint32_t f0x1b0_32;
    uint8_t _pad_0x1b4[12];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6e260_0) == 456, "");
struct s_145b6e260_1 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[52];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b6e260_1) == 96, "");

struct s_145b6e260_0;
struct s_145b6e260_1;

uint64_t sub_145b6e260(struct s_145b6e260_0 *a1, struct s_145b6e260_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
