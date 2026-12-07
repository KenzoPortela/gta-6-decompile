#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142b397d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b397d0_32) == 137, "");
struct s_142b39810_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b39810_0) == 208, "");

struct s_142b39810_0;

void sub_142b397d0(void *a1);
void sub_142b39800(struct s_142b39810_0 *a1);
void sub_142b39810(struct s_142b39810_0 *a1);

#ifdef __cplusplus
}
#endif
