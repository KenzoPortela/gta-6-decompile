#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406728f0_0 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[160];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406728f0_0) == 288, "");

struct s_1406728f0_0;

int8_t sub_1406728f0(struct s_1406728f0_0 *a1, uint32_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
