#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451ce070_33 s_140006000_32

struct s_1451ce070_32 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451ce070_32) == 184, "");

void sub_1451ce040(uint64_t a1);
int8_t sub_1451ce070(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
