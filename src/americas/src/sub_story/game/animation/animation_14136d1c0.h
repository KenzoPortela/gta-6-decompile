#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14136d1f0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[13];
    uint64_t f0x11_64;
    uint8_t _pad_0x19[3];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136d1f0_0) == 32, "");

struct s_14136d1f0_0;

struct s_14136d1f0_0 *sub_14136d1c0(void);
struct s_14136d1f0_0 *sub_14136d1f0(struct s_14136d1f0_0 *a1);

#ifdef __cplusplus
}
#endif
