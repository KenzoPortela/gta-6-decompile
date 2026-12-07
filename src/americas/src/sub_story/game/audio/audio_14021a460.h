#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14021a460_0 s_14007b980_0
#define s_14021a460_3 s_140005030_32
#define s_14021a460_32 s_140001550_32
#define s_14021a460_33 s_140003a10_33

struct s_14021a460_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14021a460_1) == 80, "");

struct s_14007b980_0;
struct s_14021a460_1;
struct s_140005030_32;

void sub_14021a460(struct s_14021a460_0 *a1, struct s_14021a460_1 *a2, uint64_t a3, struct s_14021a460_3 *a4);

#ifdef __cplusplus
}
#endif
