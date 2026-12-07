#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e0d530_32 s_140001550_32
#define s_141e0d530_33 s_140003a10_33
#define s_141e0d530_34 s_140003fc0_33

struct s_141e0d530_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[56];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e0d530_0) == 89, "");

struct s_141e0d530_0;

struct s_141e0d530_0 *sub_141e0d530(struct s_141e0d530_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
