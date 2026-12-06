#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14109db70_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[16];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[8];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109db70_0) == 168, "");

struct s_14109db70_0;

uint64_t sub_14109db60(struct s_14109db70_0 *a1, uint32_t a2);
uint64_t sub_14109db70(struct s_14109db70_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
