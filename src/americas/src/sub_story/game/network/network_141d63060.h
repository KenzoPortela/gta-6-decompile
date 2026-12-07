#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d63060_33 s_140a74ce0_0
#define s_141d63060_32 s_141858e60_0

struct s_141d63060_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d63060_0) == 44, "");

struct s_141d63060_0;

void sub_141d63060(struct s_141d63060_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
