#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400bdef0_1 s_1400bdce0_32
#define s_1400bdef0_33 s_14005c700_43
#define s_1400bdef0_34 s_1400bdef0_16

struct s_1400bdef0_16 {
    uint8_t _pad_0x0[548];
    uint8_t f0x224_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdef0_16) == 549, "");
struct s_1400bdef0_32 {
    uint8_t _pad_0x0[928];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bdef0_32) == 932, "");

struct s_1400bdce0_32;

void sub_1400bdef0(uint64_t a1, struct s_1400bdef0_1 *a2);

#ifdef __cplusplus
}
#endif
