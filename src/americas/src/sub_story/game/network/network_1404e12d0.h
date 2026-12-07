#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404e12d0_32 s_140132610_33

struct s_1404e12d0_0 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[17];
    uint8_t f0xb9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e12d0_0) == 186, "");

struct s_1404e12d0_0;

int8_t sub_1404e12d0(struct s_1404e12d0_0 *a1);

#ifdef __cplusplus
}
#endif
