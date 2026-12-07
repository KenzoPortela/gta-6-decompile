#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee5c70_33 s_140113f50_32

struct s_142ee5c70_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee5c70_32) == 106, "");

int32_t sub_142ee5c70(uint32_t a1);

#ifdef __cplusplus
}
#endif
