#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406dd560_0 s_1400016d0_33

struct s_1406dd560_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1328];
    uint32_t f0x548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406dd560_32) == 1356, "");

struct s_1400016d0_33;

int32_t sub_1406dd560(struct s_1406dd560_0 *a1);

#ifdef __cplusplus
}
#endif
