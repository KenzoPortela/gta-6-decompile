#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a0e850_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[11];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[68];
    uint8_t f0xc9_8;
    uint8_t _pad_0xca[1];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a0e850_32) == 204, "");

void sub_140a0e850(void);

#ifdef __cplusplus
}
#endif
