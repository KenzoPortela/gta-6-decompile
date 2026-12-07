#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14523cda0_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[56];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14523cda0_0) == 120, "");

struct s_14523cda0_0;

int32_t sub_14523cda0(struct s_14523cda0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
