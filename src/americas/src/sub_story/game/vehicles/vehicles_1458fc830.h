#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458fc860_0 {
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458fc860_0) == 24, "");

struct s_1458fc860_0;

struct s_1458fc860_0 *sub_1458fc830(void);
struct s_1458fc860_0 *sub_1458fc860(struct s_1458fc860_0 *a1);

#ifdef __cplusplus
}
#endif
