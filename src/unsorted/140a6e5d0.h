#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a6e5d0_32 s_140001440_34
#define s_140a6e5d0_33 s_140402b00_34

struct s_140a6e5d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[1968];
    uint8_t f0x7cc_8;
    uint8_t _pad_0x7cd[55];
    uint8_t f0x804_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6e5d0_0) == 2053, "");

struct s_140a6e5d0_0;

uint64_t sub_140a6e5d0(struct s_140a6e5d0_0 *a1);

#ifdef __cplusplus
}
#endif
