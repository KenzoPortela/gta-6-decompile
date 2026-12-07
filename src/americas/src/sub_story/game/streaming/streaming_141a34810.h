#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a34850_0 s_140597ea0_1

struct s_141a34850_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a34850_32) == 93, "");
struct s_141a34850_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a34850_33) == 96, "");

struct s_140597ea0_1;

void sub_141a34810(uint32_t a1, struct s_141a34850_0 *a2, void *a3);
void sub_141a34850(struct s_141a34850_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
