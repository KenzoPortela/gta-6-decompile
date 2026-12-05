#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b808a0_33 s_140293fa0_33

struct s_140b808a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b808a0_32) == 24, "");

int8_t sub_140b808a0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
