#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bf3e10_32 {
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf3e10_32) == 504, "");
struct s_143bf3f00_32 {
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
    uint8_t _pad_0x1fc[4];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bf3f00_32) == 520, "");

uint64_t sub_143bf3e10(uint32_t a1);
uint64_t sub_143bf3f00(uint64_t a1);

#ifdef __cplusplus
}
#endif
