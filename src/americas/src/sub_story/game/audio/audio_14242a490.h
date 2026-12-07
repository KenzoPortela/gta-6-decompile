#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14242a490_32 s_140001440_34

struct s_14242a490_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242a490_0) == 36, "");

struct s_14242a490_0;

uint64_t sub_14242a490(struct s_14242a490_0 *a1);

#ifdef __cplusplus
}
#endif
