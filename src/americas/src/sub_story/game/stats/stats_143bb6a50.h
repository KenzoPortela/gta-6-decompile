#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143bb6a50_32 {
    uint8_t _pad_0x0[40];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143bb6a50_32) == 58, "");

int8_t sub_143bb6a50(void);

#ifdef __cplusplus
}
#endif
