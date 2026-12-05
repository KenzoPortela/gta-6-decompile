#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141233bc0_0 {
    uint8_t _pad_0x0[4824];
    uint32_t f0x12d8_32;
    uint32_t f0x12dc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141233bc0_0) == 4832, "");

struct s_141233bc0_0;

void sub_141233bc0(struct s_141233bc0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
