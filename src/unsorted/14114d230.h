#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14114d230_0 {
    uint32_t f0x0_32;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d230_0) == 16, "");

struct s_14114d230_0;

extern const uint8_t g_146187ad0[];
extern const uint8_t g_146188b78[];

int32_t sub_14114d230(struct s_14114d230_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
