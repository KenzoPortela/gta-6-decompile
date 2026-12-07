#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14203ba10_32 s_140051f40_32

struct s_14203ba10_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[240];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[12];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[8];
    uint8_t f0x138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14203ba10_0) == 313, "");

struct s_14203ba10_0;

int32_t sub_14203ba10(struct s_14203ba10_0 *a1);

#ifdef __cplusplus
}
#endif
