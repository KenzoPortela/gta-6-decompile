#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1421f1f30_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[84];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421f1f30_32) == 120, "");

int8_t sub_1421f1f30(void);

#ifdef __cplusplus
}
#endif
