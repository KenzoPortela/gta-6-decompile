#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053c720_32 s_140001440_32

struct s_14053c720_0 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[8];
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053c720_0) == 248, "");

struct s_14053c720_0;

void sub_14053c720(struct s_14053c720_0 *a1);

#ifdef __cplusplus
}
#endif
