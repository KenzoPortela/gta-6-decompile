#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c20110_0 s_140007b80_0

struct s_144c20110_32 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
    uint8_t _pad_0x250[12];
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c20110_32) == 608, "");

struct s_140007b80_0;

int32_t sub_144c20110(struct s_144c20110_0 *a1);

#ifdef __cplusplus
}
#endif
