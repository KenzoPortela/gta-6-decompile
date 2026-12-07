#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cac600_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[19];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[48];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cac600_0) == 136, "");

struct s_145cac600_0;

struct s_145cac600_0 *sub_145cac600(struct s_145cac600_0 *a1);

#ifdef __cplusplus
}
#endif
