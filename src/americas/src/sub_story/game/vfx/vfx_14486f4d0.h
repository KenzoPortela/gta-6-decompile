#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14486f4d0_33 s_1401aded0_32

struct s_14486f4d0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[60];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14486f4d0_32) == 112, "");

void sub_14486f4d0(void);

#ifdef __cplusplus
}
#endif
