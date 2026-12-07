#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6e0d0_1 s_14002cb00_35

struct s_145e6e0d0_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint8_t f0x12_8;
    uint8_t _pad_0x13[69];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6e0d0_0) == 97, "");

struct s_145e6e0d0_0;
struct s_14002cb00_35;

int8_t sub_145e6e0d0(struct s_145e6e0d0_0 *a1, struct s_145e6e0d0_1 *a2);

#ifdef __cplusplus
}
#endif
