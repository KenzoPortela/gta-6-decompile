#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416a22d0_1 s_1400016d0_33
#define s_1416a22d0_33 s_1400668b0_32
#define s_1416a22d0_35 s_1400095e0_35
#define s_140217870_1 s_1400016d0_33

struct s_1416a22d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3839];
    uint32_t f0xf40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a22d0_32) == 3908, "");
struct s_1416a22d0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a22d0_34) == 24, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

int32_t sub_1416a22d0(struct s_140217870_1 *a1, struct s_1416a22d0_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
