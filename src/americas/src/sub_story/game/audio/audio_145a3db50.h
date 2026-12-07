#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145a3db50_0 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t _pad_0x3[1];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a3db50_0) == 22, "");

struct s_145a3db50_0;

struct s_145a3db50_0 *sub_145a3db50(struct s_145a3db50_0 *a1);

#ifdef __cplusplus
}
#endif
