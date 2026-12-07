#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee0330_0 s_14020bbd0_32
#define s_142ee0360_0 s_1400910d0_0
#define s_142ee03e0_32 s_14050b590_0

struct s_142ee03e0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee03e0_0) == 97, "");

struct s_14020bbd0_32;
struct s_1400910d0_0;
struct s_142ee03e0_0;

void sub_142ee0330(struct s_142ee0330_0 *a1);
void sub_142ee0360(struct s_142ee0360_0 *a1);
void sub_142ee03e0(struct s_142ee03e0_0 *a1);

#ifdef __cplusplus
}
#endif
