#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a578c0_32 s_1400065c0_32

struct s_140a578c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a578c0_0) == 40, "");

struct s_140a578c0_0;

uint64_t sub_140a578c0(struct s_140a578c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
