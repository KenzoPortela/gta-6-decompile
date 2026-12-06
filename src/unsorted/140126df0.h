#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140126df0_0 {
    uint8_t _pad_0x0[257];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140126df0_0) == 258, "");

struct s_140126df0_0;

int32_t sub_140126df0(struct s_140126df0_0 *a1);
int32_t sub_140126e00(uint64_t a1);

#ifdef __cplusplus
}
#endif
