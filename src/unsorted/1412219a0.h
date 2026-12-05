#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412219a0_32 s_1400016d0_33
#define s_1412219a0_35 s_140051d40_34
#define s_141221a40_32 s_140225460_33

struct s_1412219a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
    uint8_t _pad_0x155[27];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412219a0_33) == 424, "");
struct s_1412219a0_34 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412219a0_34) == 341, "");

int8_t sub_1412219a0(uint64_t a1);
int32_t sub_141221a40(uint32_t a1);

#ifdef __cplusplus
}
#endif
