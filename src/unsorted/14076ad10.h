#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14076ad10_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[192];
    uint64_t f0x140_64;
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076ad10_0) == 340, "");

struct s_14076ad10_0;

int8_t sub_14076ad10(struct s_14076ad10_0 *a1);

#ifdef __cplusplus
}
#endif
