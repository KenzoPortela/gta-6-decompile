#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438cf4c0_32 s_14006a130_0
#define s_1438cf4c0_33 s_1401af390_1
#define s_1438cf4c0_34 s_140480eb0_39

struct s_1438cf4c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cf4c0_0) == 212, "");
struct s_1438cf4c0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cf4c0_35) == 24, "");
struct s_1438cf4c0_36 {
    uint8_t _pad_0x0[864];
    uint8_t f0x360_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438cf4c0_36) == 865, "");

struct s_1438cf4c0_0;

int32_t sub_1438cf4c0(struct s_1438cf4c0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
