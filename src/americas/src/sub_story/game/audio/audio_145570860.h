#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145570860_32 {
    uint8_t _pad_0x0[8220];
    uint32_t f0x201c_32;
    uint64_t f0x2020_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145570860_32) == 8232, "");

void sub_145570860(uint64_t a1);

#ifdef __cplusplus
}
#endif
