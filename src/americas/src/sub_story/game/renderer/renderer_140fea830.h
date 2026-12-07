#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140fea830_0 {
    uint8_t _pad_0x0[1624];
    uint32_t f0x658_32;
    uint8_t _pad_0x65c[12];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fea830_0) == 1648, "");

struct s_140fea830_0;

void sub_140fea830(struct s_140fea830_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
