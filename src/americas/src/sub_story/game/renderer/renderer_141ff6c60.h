#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141ff6c60_16 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ff6c60_16) == 104, "");

struct s_141ff6c60_16;

struct s_141ff6c60_16 *sub_141ff6c60(void);

#ifdef __cplusplus
}
#endif
