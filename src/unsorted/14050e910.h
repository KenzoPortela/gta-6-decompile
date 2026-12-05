#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14050e910_32 s_1404f25f0_33

struct s_14050e910_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[20];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050e910_33) == 61, "");

void *sub_14050e910(void);

#ifdef __cplusplus
}
#endif
