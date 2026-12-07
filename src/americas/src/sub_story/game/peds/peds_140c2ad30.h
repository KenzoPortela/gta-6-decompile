#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c2ad30_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[36];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2ad30_0) == 52, "");

struct s_140c2ad30_0;

int8_t sub_140c2ad30(struct s_140c2ad30_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
