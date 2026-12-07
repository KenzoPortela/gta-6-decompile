#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b44d10_32 s_1405334e0_37

struct s_140b44d10_0 {
    uint8_t _pad_0x0[4144];
    uint32_t f0x1030_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b44d10_0) == 4148, "");

struct s_140b44d10_0;

uint64_t sub_140b44d10(struct s_140b44d10_0 *a1);

#ifdef __cplusplus
}
#endif
