#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14114d430_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[570];
    uint8_t f0x242_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114d430_0) == 579, "");

struct s_14114d430_0;

void sub_14114d430(struct s_14114d430_0 *a1);

#ifdef __cplusplus
}
#endif
