#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140110400_0 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[1892];
    uint64_t f0x810_64;
    uint32_t f0x818_32;
    uint8_t _pad_0x81c[36];
    uint8_t f0x840_8;
    uint8_t _pad_0x841[7];
    uint64_t f0x848_64;
    uint8_t _pad_0x850[12];
    uint32_t f0x85c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140110400_0) == 2144, "");

struct s_140110400_0;

void sub_140110400(struct s_140110400_0 *a1);

#ifdef __cplusplus
}
#endif
