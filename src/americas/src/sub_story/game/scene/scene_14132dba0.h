#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14132dbb0_0 {
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[19];
    uint32_t f0x50_32;
    uint64_t f0x54_64;
    uint8_t f0x5c_8;
    uint8_t _pad_0x5d[3];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[20];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132dbb0_0) == 132, "");

struct s_14132dbb0_0;

extern const v256_t g_146175e60;

void sub_14132dba0(uint64_t a1, struct s_14132dbb0_0 *a2);
struct s_14132dbb0_0 *sub_14132dbb0(struct s_14132dbb0_0 *a1);

#ifdef __cplusplus
}
#endif
