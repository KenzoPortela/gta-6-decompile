#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b4bcc0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[11];
    uint8_t f0x79_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4bcc0_1) == 122, "");

struct s_140b4bcc0_1;

void sub_140b4bcc0(uint64_t a1, struct s_140b4bcc0_1 *a2);

#ifdef __cplusplus
}
#endif
