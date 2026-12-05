#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140997580_0 {
    uint8_t _pad_0x0[272];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[32];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint64_t f0x148_64;
    uint8_t _pad_0x150[64];
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140997580_0) == 416, "");

struct s_140997580_0;

void sub_140997580(struct s_140997580_0 *a1);

#ifdef __cplusplus
}
#endif
