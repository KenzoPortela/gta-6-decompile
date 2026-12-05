#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140340b00_0 {
    uint8_t _pad_0x0[16432];
    uint32_t f0x4030_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140340b00_0) == 16436, "");

struct s_140340b00_0;

void sub_140340b00(struct s_140340b00_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
