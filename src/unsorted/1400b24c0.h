#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400b24c0_0 {
    uint8_t _pad_0x0[3364];
    uint32_t f0xd24_32;
    uint8_t _pad_0xd28[1696];
    uint8_t f0x13c8_8;
    uint8_t f0x13c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b24c0_0) == 5066, "");
struct s_1400b24c0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b24c0_32) == 24, "");

struct s_1400b24c0_0;

void sub_1400b24c0(struct s_1400b24c0_0 *a1);

#ifdef __cplusplus
}
#endif
