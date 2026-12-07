#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145bf5ab0_0 s_141df11f0_0
#define s_141df11f0_0 s_1400fb5b0_0

struct s_145bf5ab0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bf5ab0_32) == 24, "");

struct s_1400fb5b0_0;

void sub_145bf5ab0(struct s_145bf5ab0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
