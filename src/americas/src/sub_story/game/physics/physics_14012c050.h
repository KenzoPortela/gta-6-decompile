#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14012c050_32 s_1400095a0_32

struct s_14012c050_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[84];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c050_33) == 341, "");
struct s_14012c050_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c050_34) == 40, "");
struct s_14012c050_35 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[119];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012c050_35) == 144, "");

int32_t sub_14012c050(uint64_t a1);

#ifdef __cplusplus
}
#endif
