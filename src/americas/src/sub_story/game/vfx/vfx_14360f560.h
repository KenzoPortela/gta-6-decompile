#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14360f560_32 s_14020e2e0_33
#define s_14360f560_33 s_140001440_32

struct s_14360f560_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360f560_1) == 48, "");
struct s_14360f560_34 {
    uint8_t _pad_0x0[748];
    uint32_t f0x2ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14360f560_34) == 752, "");

struct class_146479480;
struct s_14360f560_1;


#ifdef __cplusplus
}
#endif
