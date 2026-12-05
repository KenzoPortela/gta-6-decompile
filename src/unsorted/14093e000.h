#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14093e000_0 {
    uint8_t _pad_0x0[13];
    uint64_t f0xd_64;
    uint8_t f0x15_8;
    uint8_t _pad_0x16[2];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093e000_0) == 32, "");

struct s_14093e000_0;

int32_t sub_14093e000(struct s_14093e000_0 *a1);

#ifdef __cplusplus
}
#endif
