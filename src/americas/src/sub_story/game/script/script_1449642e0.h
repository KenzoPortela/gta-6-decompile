#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449642e0_0 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[24];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449642e0_0) == 128, "");
struct s_1449642f0_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449642f0_16) == 24, "");
struct s_1449642f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449642f0_32) == 12, "");

struct s_1449642e0_0;
struct s_1449642f0_16;

void sub_1449642e0(struct s_1449642e0_0 *a1, float a2);
struct s_1449642f0_16 *sub_1449642f0(void *a1);

#ifdef __cplusplus
}
#endif
