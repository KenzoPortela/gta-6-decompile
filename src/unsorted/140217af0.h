#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140217af0_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140217af0_32) == 72, "");

int32_t sub_140217af0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
