#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140065e80_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[704];
    uint64_t f0x340_64;
    uint8_t _pad_0x348[12];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140065e80_0) == 856, "");

struct s_140065e80_0;

int8_t sub_140065e80(struct s_140065e80_0 *a1);

#ifdef __cplusplus
}
#endif
