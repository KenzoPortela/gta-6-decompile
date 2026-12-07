#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14116f000_32 s_140003730_35

struct s_14116f000_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116f000_0) == 251, "");

struct s_14116f000_0;

int8_t sub_14116f000(struct s_14116f000_0 *a1);

#ifdef __cplusplus
}
#endif
