#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1437a0200_33 s_140fca880_44

struct s_1437a0200_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a0200_0) == 16, "");
struct s_1437a0200_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[320];
    uint8_t f0x170_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a0200_32) == 369, "");

struct s_1437a0200_0;

int32_t sub_1437a0200(struct s_1437a0200_0 *a1);

#ifdef __cplusplus
}
#endif
