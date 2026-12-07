#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140603f80_33 s_140001440_32

struct s_140603f80_32 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140603f80_32) == 2208, "");

int32_t sub_140603f80(uint32_t a1);

#ifdef __cplusplus
}
#endif
