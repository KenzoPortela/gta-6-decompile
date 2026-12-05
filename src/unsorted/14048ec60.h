#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14048ec60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[240];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[420];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14048ec60_0) == 676, "");

struct s_14048ec60_0;

void sub_14048ec60(struct s_14048ec60_0 *a1);

#ifdef __cplusplus
}
#endif
