#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140276710_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140276710_0) == 89, "");

struct s_140276710_0;

void sub_140276710(struct s_140276710_0 *a1);

#ifdef __cplusplus
}
#endif
