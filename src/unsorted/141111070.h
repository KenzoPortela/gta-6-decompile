#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141111070_32 s_140001550_32
#define s_141111070_33 s_140003a10_33
#define s_141111070_34 s_140003fc0_33
#define s_141111070_35 s_140003a10_33
#define s_141111070_36 s_140003a10_33

struct s_141111070_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[60];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111070_0) == 114, "");

struct s_141111070_0;

void sub_141111070(struct s_141111070_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
