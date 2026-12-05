#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14113b650_34 s_140295a80_34

struct s_14113b650_32 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113b650_32) == 264, "");
struct s_14113b650_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[260];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113b650_33) == 341, "");
struct s_14113b650_35 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113b650_35) == 112, "");
struct s_14113b6e0_0 {
    uint8_t _pad_0x0[384];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint32_t f0x190_32;
    uint32_t f0x194_32;
    uint64_t f0x198_64;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[184];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113b6e0_0) == 616, "");

struct class_146535930;
struct s_14113b6e0_0;

void sub_14113b6e0(struct s_14113b6e0_0 *a1);

#ifdef __cplusplus
}
#endif
