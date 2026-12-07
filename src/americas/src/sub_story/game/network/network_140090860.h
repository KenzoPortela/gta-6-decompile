#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140090860_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090860_32) == 40, "");

int32_t sub_140090860(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
