#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141e249a0_33 s_1400016d0_33
#define s_141e249a0_32 s_1406d4ca0_1
#define s_141e249a0_34 s_140003c30_33
#define s_141e249a0_35 s_140002b30_32

struct s_141e249a0_36 {
    uint8_t _pad_0x0[7040];
    uint64_t f0x1b80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e249a0_36) == 7048, "");
struct s_141e249a0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e249a0_37) == 25, "");

uint128_t sub_141e249a0(void *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
