#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141ab4bf0_1 s_1400016d0_33
#define s_141ab4bf0_33 s_1401c0190_33
#define s_141ab4bf0_35 s_1408b7e10_32
#define s_141ab4bf0_36 s_140004850_16
#define s_141ab4bf0_38 s_1408b7e10_32
#define s_141ab4bf0_39 s_140004850_16

struct s_141ab4bf0_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[105];
    uint8_t f0x121_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab4bf0_32) == 290, "");
struct s_141ab4bf0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab4bf0_34) == 160, "");
struct s_141ab4bf0_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ab4bf0_37) == 160, "");

struct s_1400016d0_33;

void sub_141ab4bf0(void *a1, struct s_141ab4bf0_1 *a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
