#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a0d80_1 s_145151c90_32

struct s_1451a0ce0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a0ce0_0) == 32, "");

struct s_1451a0ce0_0;
struct s_145151c90_32;

void *sub_1451a0ce0(struct s_1451a0ce0_0 *a1, void *a2, uint64_t a3, uint8_t a4);
void sub_1451a0d80(void *a1, struct s_1451a0d80_1 *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
