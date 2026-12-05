#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401eb210_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401eb210_0) == 52, "");

struct s_1401eb210_0;

int8_t sub_1401eb210(struct s_1401eb210_0 *a1);

#ifdef __cplusplus
}
#endif
