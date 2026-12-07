#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458cc5d0_32 s_140001550_32
#define s_1458cc5d0_33 s_140003a10_33
#define s_1458cc5d0_34 s_140003fc0_33

struct s_1458cc5d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458cc5d0_0) == 64, "");

struct s_1458cc5d0_0;

void sub_1458cc5c0(uint64_t a1, struct s_1458cc5d0_0 *a2);
struct s_1458cc5d0_0 *sub_1458cc5d0(struct s_1458cc5d0_0 *a1);

#ifdef __cplusplus
}
#endif
