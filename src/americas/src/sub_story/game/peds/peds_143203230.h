#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143203230_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[100];
    uint8_t f0x84_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143203230_0) == 133, "");

struct s_143203230_0;

int8_t sub_143203230(struct s_143203230_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
