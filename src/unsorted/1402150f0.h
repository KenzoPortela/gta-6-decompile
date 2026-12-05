#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402150f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[192];
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402150f0_0) == 228, "");
struct s_1402150f0_32 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[8];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402150f0_32) == 88, "");
struct s_1402150f0_33 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402150f0_33) == 12, "");

struct s_1402150f0_0;

uint64_t sub_1402150f0(struct s_1402150f0_0 *a1, uint32_t a2, float a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
