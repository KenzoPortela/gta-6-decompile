#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145793e30_0 s_141dc4d50_0
#define s_145793e50_32 s_140006c10_32

struct s_145793e50_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145793e50_0) == 144, "");

struct s_141dc4d50_0;
struct s_145793e50_0;

void sub_145793e30(struct s_145793e30_0 *a1);
void sub_145793e50(struct s_145793e50_0 *a1);

#ifdef __cplusplus
}
#endif
