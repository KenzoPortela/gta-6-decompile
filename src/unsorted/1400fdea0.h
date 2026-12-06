#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400fdea0_32 s_140007340_32

struct s_1400fdea0_0 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[24];
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fdea0_0) == 456, "");

struct s_1400fdea0_0;

uint64_t sub_1400fdea0(struct s_1400fdea0_0 *a1);

#ifdef __cplusplus
}
#endif
