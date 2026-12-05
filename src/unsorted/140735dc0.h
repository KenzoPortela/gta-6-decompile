#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140735df0_33 s_140007340_32

struct s_140735dc0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[548];
    uint32_t f0x234_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735dc0_32) == 568, "");
struct s_140735df0_32 {
    uint8_t _pad_0x0[3689];
    uint8_t f0xe69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140735df0_32) == 3690, "");

struct class_1462f7170;

int8_t sub_140735df0(uint64_t a1, uint64_t a2, uint64_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
