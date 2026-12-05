#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402e3010_0 {
    uint8_t _pad_0x0[464];
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[4];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint64_t f0x1e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e3010_0) == 496, "");

struct s_1402e3010_0;

struct s_1402e3010_0 *sub_1402e3010(struct s_1402e3010_0 *a1);

#ifdef __cplusplus
}
#endif
