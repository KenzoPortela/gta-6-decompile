#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140629420_0 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[972];
    uint64_t f0x1250_64;
    uint8_t _pad_0x1258[144];
    uint32_t f0x12e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140629420_0) == 4844, "");

struct s_140629420_0;

void sub_140629420(struct s_140629420_0 *a1);

#ifdef __cplusplus
}
#endif
