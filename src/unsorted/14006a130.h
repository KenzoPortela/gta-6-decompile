#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14006a130_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006a130_0) == 212, "");

struct s_14006a130_0;

uint64_t sub_14006a130(struct s_14006a130_0 *a1);

#ifdef __cplusplus
}
#endif
