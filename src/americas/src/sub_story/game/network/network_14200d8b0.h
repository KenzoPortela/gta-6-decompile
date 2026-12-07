#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14200d8b0_0 {
    uint8_t _pad_0x0[2240];
    uint32_t f0x8c0_32;
    uint32_t f0x8c4_32;
    uint64_t f0x8c8_64;
    uint8_t _pad_0x8d0[1032];
    uint32_t f0xcd8_32;
    uint32_t f0xcdc_32;
    uint64_t f0xce0_64;
    uint32_t f0xce8_32;
    uint32_t f0xcec_32;
    uint64_t f0xcf0_64;
    uint32_t f0xcf8_32;
    uint32_t f0xcfc_32;
    uint64_t f0xd00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14200d8b0_0) == 3336, "");

struct s_14200d8b0_0;

void sub_14200d8b0(struct s_14200d8b0_0 *a1);

#ifdef __cplusplus
}
#endif
