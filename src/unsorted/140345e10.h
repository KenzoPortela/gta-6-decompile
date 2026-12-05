#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140345e10_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[432];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140345e10_32) == 472, "");

int32_t sub_140345e10(uint32_t a1, void *a2, float a3, float a4);

#ifdef __cplusplus
}
#endif
