#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14467abf0_33 s_140057c80_38

struct s_14467abf0_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14467abf0_0) == 48, "");
struct s_14467abf0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14467abf0_32) == 282, "");

struct s_14467abf0_0;

int8_t sub_14467abf0(struct s_14467abf0_0 *a1);

#ifdef __cplusplus
}
#endif
