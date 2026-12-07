#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145cb8770_32 {
    uint8_t _pad_0x0[11];
    uint8_t f0xb_8;
    uint8_t _pad_0xc[56];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145cb8770_32) == 72, "");

int32_t sub_145cb8770(void);

#ifdef __cplusplus
}
#endif
