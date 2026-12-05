#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a11da0_0 s_1400016d0_33
#define s_140a11da0_33 s_14003db40_0

struct s_140a11da0_32 {
    uint8_t _pad_0x0[960];
    uint64_t f0x3c0_64;
    uint64_t f0x3c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a11da0_32) == 976, "");

struct s_1400016d0_33;

void *sub_140a11da0(struct s_140a11da0_0 *a1);

#ifdef __cplusplus
}
#endif
