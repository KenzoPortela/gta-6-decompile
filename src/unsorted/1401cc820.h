#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401cc820_33 s_140075480_35

struct s_1401cc820_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc820_0) == 96, "");
struct s_1401cc820_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401cc820_32) == 8, "");

struct s_1401cc820_0;

void sub_1401cc820(struct s_1401cc820_0 *a1);

#ifdef __cplusplus
}
#endif
