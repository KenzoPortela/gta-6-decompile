#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1413b8860_32 {
    uint8_t _pad_0x0[1616];
    uint32_t f0x650_32;
    uint8_t _pad_0x654[4];
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8860_32) == 1632, "");

uint64_t sub_1413b8860(uint32_t a1);

#ifdef __cplusplus
}
#endif
