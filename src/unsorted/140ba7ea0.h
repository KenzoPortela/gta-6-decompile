#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ba7ea0_0 s_1407aa590_0

struct s_140ba7ea0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba7ea0_32) == 32, "");

struct s_1407aa590_0;

void sub_140ba7ea0(struct s_140ba7ea0_0 *a1);

#ifdef __cplusplus
}
#endif
