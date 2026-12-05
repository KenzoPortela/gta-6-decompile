#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140494be0_32 s_140001440_34

struct s_140494be0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[3600];
    uint32_t f0xe94_32;
    uint64_t f0xe98_64;
    uint8_t _pad_0xea0[148];
    uint32_t f0xf34_32;
    uint64_t f0xf38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494be0_0) == 3904, "");

struct s_140494be0_0;

int8_t sub_140494be0(struct s_140494be0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
