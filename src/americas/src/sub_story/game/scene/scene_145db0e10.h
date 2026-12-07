#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412b2e90_0 s_1401f45a0_32

struct s_145db0e10_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145db0e10_32) == 48, "");
struct s_145db0e10_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145db0e10_33) == 56, "");

struct s_1401f45a0_32;
struct s_14179e3c0_0;

void *sub_145db0e10(struct s_1412b2e90_0 *a1, struct s_14179e3c0_0 *a2);

#ifdef __cplusplus
}
#endif
