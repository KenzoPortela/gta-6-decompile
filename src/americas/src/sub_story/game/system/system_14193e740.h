#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193e740_0 s_1400016d0_33
#define s_14193e740_1 s_1400016d0_33
#define s_14193e740_32 s_141628870_40
#define s_14193e740_35 s_140081150_36

struct s_14193e740_33 {
    uint8_t _pad_0x0[692];
    uint8_t f0x2b4_8;
    uint8_t _pad_0x2b5[2963];
    uint64_t f0xe48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e740_33) == 3664, "");
struct s_14193e740_34 {
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3591];
    uint64_t f0xe48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193e740_34) == 3664, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_14193e740(struct s_14193e740_0 *a1, struct s_14193e740_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
