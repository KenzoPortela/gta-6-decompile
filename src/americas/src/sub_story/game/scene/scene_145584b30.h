#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145584b30_0 s_141985b20_0
#define s_141985b20_0 s_1400fb5b0_0

struct s_145584b30_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145584b30_32) == 16, "");

struct s_1400fb5b0_0;

void sub_145584b30(struct s_145584b30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
