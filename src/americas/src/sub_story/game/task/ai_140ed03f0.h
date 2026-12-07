#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ed0400_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[18];
    uint64_t f0x34_64;
    uint8_t _pad_0x3c[48];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed0400_0) == 112, "");

struct s_140ed0400_0;

void sub_140ed03f0(uint64_t a1, struct s_140ed0400_0 *a2);
struct s_140ed0400_0 *sub_140ed0400(struct s_140ed0400_0 *a1);

#ifdef __cplusplus
}
#endif
