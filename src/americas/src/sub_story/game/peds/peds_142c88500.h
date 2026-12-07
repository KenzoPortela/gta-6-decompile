#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142c88500_32 {
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[2];
    uint16_t f0x12a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c88500_32) == 300, "");

void sub_142c88500(void);

#ifdef __cplusplus
}
#endif
