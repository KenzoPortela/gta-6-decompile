#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141702d20_33 s_141702d20_16
#define s_141702d20_34 s_141702d20_32

struct s_141702d20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702d20_0) == 32, "");
struct s_141702d20_16 {
    uint8_t _pad_0x0[356];
    uint32_t f0x164_32;
    uint8_t _pad_0x168[704];
    uint32_t f0x428_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702d20_16) == 1068, "");
struct s_141702d20_32 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[740];
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141702d20_32) == 1164, "");

struct s_141702d20_0;
struct s_141702d20_16;

struct s_141702d20_16 *sub_141702d20(struct s_141702d20_0 *a1);

#ifdef __cplusplus
}
#endif
