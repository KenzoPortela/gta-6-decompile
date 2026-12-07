#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14196a660_0 s_140db62b0_0
#define s_14196a880_32 s_14061c460_0
#define s_14196a880_33 s_1418e41f0_32

struct s_14196a750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196a750_32) == 24, "");
struct s_14196a880_0 {
    uint8_t _pad_0x0[1184];
    uint64_t f0x4a0_64;
    uint64_t f0x4a8_64;
    uint8_t _pad_0x4b0[16];
    uint64_t f0x4c0_64;
    uint64_t f0x4c8_64;
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[4];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[4];
    uint64_t f0x4e0_64;
    uint16_t f0x4e8_16;
    uint16_t f0x4ea_16;
    uint8_t _pad_0x4ec[4];
    uint64_t f0x4f0_64;
    uint16_t f0x4f8_16;
    uint16_t f0x4fa_16;
    uint8_t _pad_0x4fc[4];
    uint64_t f0x500_64;
    uint16_t f0x508_16;
    uint16_t f0x50a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196a880_0) == 1292, "");
struct s_14196a880_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196a880_34) == 24, "");
struct s_14196a880_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14196a880_36) == 24, "");
#define s_14196a880_35 class_146627d10

struct class_146627c40;
struct s_140db62b0_0;
struct s_14196a880_0;

extern const uint8_t g_146627c40[];

void sub_14196a660(struct s_14196a660_0 *a1, uint32_t a2);
void sub_14196a880(struct s_14196a880_0 *a1);

#ifdef __cplusplus
}
#endif
