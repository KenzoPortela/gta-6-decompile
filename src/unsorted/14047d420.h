#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047d420_32 s_1400027a0_34

struct s_14047d420_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d420_0) == 40, "");

struct s_14047d420_0;

int8_t sub_14047d420(struct s_14047d420_0 *a1);
int8_t sub_14047d430(uint32_t a1);

#ifdef __cplusplus
}
#endif
