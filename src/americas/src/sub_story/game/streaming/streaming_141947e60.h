#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141947e90_33 s_140040480_32

struct s_141947e90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141947e90_32) == 24, "");

struct s_14136b480_0;

void sub_141947e60(uint32_t a1, uint32_t a2);
void sub_141947e90(struct s_14136b480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
