#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145e12580_0 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[4];
    uint64_t f0x188_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e12580_0) == 400, "");

struct s_145e12580_0;

uint64_t sub_145e12580(struct s_145e12580_0 *a1);

#ifdef __cplusplus
}
#endif
