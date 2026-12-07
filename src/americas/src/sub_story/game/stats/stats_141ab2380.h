#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab2390_32 s_140001550_32
#define s_141ab2390_33 s_140003a10_33
#define s_141ab2390_34 s_140003fc0_33

struct s_141ab2390_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab2390_0) == 78, "");

struct s_141ab2390_0;

void sub_141ab2380(uint64_t a1, struct s_141ab2390_0 *a2);
struct s_141ab2390_0 *sub_141ab2390(struct s_141ab2390_0 *a1);

#ifdef __cplusplus
}
#endif
