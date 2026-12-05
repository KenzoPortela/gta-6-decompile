#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140188910_0 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140188910_0) == 104, "");

struct s_140188910_0;

int32_t sub_140188910(struct s_140188910_0 *a1);

#ifdef __cplusplus
}
#endif
