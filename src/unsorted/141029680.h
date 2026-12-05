#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141029680_1 s_1400016d0_33
#define s_141029680_32 s_14001cf20_0

struct s_141029680_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6008];
    uint32_t f0x1788_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029680_33) == 6028, "");

struct s_1400016d0_33;

void *sub_141029680(void *a1, struct s_141029680_1 *a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
