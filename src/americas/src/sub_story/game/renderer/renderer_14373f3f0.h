#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14373f3f0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14373f3f0_1) == 96, "");
struct s_14373f3f0_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1652];
    uint64_t f0x748_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14373f3f0_32) == 1872, "");

struct s_14373f3f0_1;

int8_t class_1463fdfb0__vf4(uint64_t a1, struct s_14373f3f0_1 *a2);

#ifdef __cplusplus
}
#endif
