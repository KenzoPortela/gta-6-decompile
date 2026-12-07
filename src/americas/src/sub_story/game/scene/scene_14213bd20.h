#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14213bd20_32 {
    uint8_t _pad_0x0[153];
    uint8_t f0x99_8;
    uint8_t _pad_0x9a[322];
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[552];
    uint8_t f0x408_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14213bd20_32) == 1033, "");

int32_t sub_14213bd20(uint64_t a1);

#ifdef __cplusplus
}
#endif
