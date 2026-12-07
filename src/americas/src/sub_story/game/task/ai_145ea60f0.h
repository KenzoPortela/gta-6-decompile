#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea60f0_32 s_140001550_32

struct s_145ea60f0_33 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[2];
    uint16_t f0x1d2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea60f0_33) == 468, "");

void sub_145ea60f0(void);

#ifdef __cplusplus
}
#endif
