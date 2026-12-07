#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cd2cc0_0 s_1400720b0_36
#define s_141cd2f30_0 s_1400262f0_0

struct s_141cd2cc0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cd2cc0_32) == 72, "");

struct s_1400720b0_36;
struct s_1400262f0_0;

void sub_141cd2cc0(struct s_141cd2cc0_0 *a1);
void sub_141cd2f30(struct s_141cd2f30_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
