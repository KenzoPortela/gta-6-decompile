#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1433d62a0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433d62a0_0) == 72, "");
struct s_1433d62a0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433d62a0_32) == 32, "");

struct s_1433d62a0_0;

void sub_1433d6290(uint64_t a1, struct s_1433d62a0_0 *a2);
void sub_1433d62a0(struct s_1433d62a0_0 *a1);

#ifdef __cplusplus
}
#endif
