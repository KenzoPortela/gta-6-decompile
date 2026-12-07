#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142968df0_33 s_1400076c0_35

struct s_142968df0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968df0_0) == 96, "");
struct s_142968df0_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142968df0_32) == 136, "");

struct s_142968df0_0;

void sub_142968df0(struct s_142968df0_0 *a1);

#ifdef __cplusplus
}
#endif
