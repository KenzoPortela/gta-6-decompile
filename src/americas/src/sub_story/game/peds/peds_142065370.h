#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142065370_32 s_140001550_32
#define s_142065370_33 s_140003a10_33
#define s_142065370_34 s_14063a3b0_34
#define s_142065370_36 s_1400095a0_32

struct s_142065370_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142065370_35) == 56, "");

void sub_142065370(void);

#ifdef __cplusplus
}
#endif
