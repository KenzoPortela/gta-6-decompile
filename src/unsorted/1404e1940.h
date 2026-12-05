#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404e1970_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t f0x6a_8;
    uint8_t f0x6b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1970_0) == 108, "");

struct s_1404e1970_0;

void sub_1404e1940(int32_t a1, struct s_1404e1970_0 *a2);
void sub_1404e1970(struct s_1404e1970_0 *a1);

#ifdef __cplusplus
}
#endif
