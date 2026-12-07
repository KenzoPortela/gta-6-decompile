#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006fbc0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006fbc0_0) == 25, "");
struct s_14006fbc0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006fbc0_1) == 49, "");

struct s_14006fbc0_0;
struct s_14006fbc0_1;

struct s_14006fbc0_0 *sub_14006fbc0(struct s_14006fbc0_0 *a1, struct s_14006fbc0_1 *a2);

#ifdef __cplusplus
}
#endif
