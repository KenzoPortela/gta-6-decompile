#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142b7eee0_33 s_1400016d0_33
#define s_142b7eee0_2 s_140a5bdf0_0
#define s_142b7eee0_32 s_1400019e0_34
#define s_142b7eee0_34 s_1400019e0_34

struct s_142b7eee0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint16_t f0x34_16;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b7eee0_0) == 59, "");

struct s_142b7eee0_0;
struct s_140a5bdf0_0;

struct s_142b7eee0_0 *sub_142b7eee0(struct s_142b7eee0_0 *a1, void *a2, struct s_142b7eee0_2 *a3);

#ifdef __cplusplus
}
#endif
