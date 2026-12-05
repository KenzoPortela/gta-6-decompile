#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140639710_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140639710_0) == 104, "");

struct s_140639710_0;

void *sub_1406396e0(struct s_140639710_0 *a1, void *a2, uint64_t a3, uint64_t a4);
void *sub_140639710(struct s_140639710_0 *a1, void *a2, uint64_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
