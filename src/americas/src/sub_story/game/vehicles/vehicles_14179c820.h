#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179c830_32 s_140001550_32
#define s_14179c830_33 s_140003a10_33
#define s_14179c830_34 s_140003fc0_33

struct s_14179c830_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179c830_0) == 53, "");

struct s_14179c830_0;

void sub_14179c820(uint64_t a1, struct s_14179c830_0 *a2);
struct s_14179c830_0 *sub_14179c830(struct s_14179c830_0 *a1);

#ifdef __cplusplus
}
#endif
