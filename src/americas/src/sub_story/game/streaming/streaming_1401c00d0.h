#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c00d0_1 s_1400016d0_33
#define s_1401c00d0_33 s_140026960_0
#define s_1401c00d0_35 s_140026960_0

struct s_1401c00d0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c00d0_0) == 251, "");
struct s_1401c00d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c00d0_32) == 24, "");
struct s_1401c00d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c00d0_34) == 24, "");

struct s_1401c00d0_0;
struct s_1400016d0_33;

uint64_t sub_1401c00d0(struct s_1401c00d0_0 *a1, struct s_1401c00d0_1 *a2);

#ifdef __cplusplus
}
#endif
