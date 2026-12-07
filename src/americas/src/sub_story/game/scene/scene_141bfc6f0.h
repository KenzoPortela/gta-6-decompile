#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141bfc6f0_32 s_140001550_32
#define s_141bfc6f0_33 s_140003a10_33
#define s_141bfc6f0_34 s_140003fc0_33

struct s_141bfc6f0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint16_t f0x6c_16;
    uint8_t f0x6e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bfc6f0_0) == 111, "");

struct s_141bfc6f0_0;

struct s_141bfc6f0_0 *sub_141bfc6f0(struct s_141bfc6f0_0 *a1);

#ifdef __cplusplus
}
#endif
