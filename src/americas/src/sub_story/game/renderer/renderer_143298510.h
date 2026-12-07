#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143298510_33 s_1400603b0_32
#define s_143298510_35 s_1401ce460_34

struct s_143298510_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143298510_32) == 19, "");
struct s_143298510_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143298510_34) == 19, "");

void *sub_143298510(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
