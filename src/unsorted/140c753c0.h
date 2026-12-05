#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c754e0_1 s_140c753c0_32

struct s_140c753c0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[160];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[32];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[180];
    uint32_t f0x210_32;
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[24];
    uint32_t f0x238_32;
    uint32_t f0x23c_32;
    uint64_t f0x240_64;
    uint8_t _pad_0x248[4];
    uint32_t f0x24c_32;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[26];
    uint8_t f0x272_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c753c0_0) == 627, "");
struct s_140c753c0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint16_t f0x10_16;
            uint8_t _pad_0x12[1];
            uint8_t f0x13_8;
            uint16_t f0x14_16;
            uint8_t f0x16_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c753c0_32) == 23, "");
struct s_140c75480_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1040];
    uint64_t f0x448_64;
    uint64_t f0x450_64;
    uint8_t _pad_0x458[8];
    uint64_t f0x460_64;
    uint64_t f0x468_64;
    uint8_t _pad_0x470[968];
    uint64_t f0x838_64;
    uint64_t f0x840_64;
    uint8_t _pad_0x848[8];
    uint64_t f0x850_64;
    uint64_t f0x858_64;
    uint8_t _pad_0x860[32];
    uint64_t f0x880_64;
    uint64_t f0x888_64;
    uint8_t _pad_0x890[8];
    uint64_t f0x898_64;
    uint64_t f0x8a0_64;
    uint8_t _pad_0x8a8[16568];
    uint64_t f0x4960_64;
    uint64_t f0x4968_64;
    uint8_t _pad_0x4970[8];
    uint64_t f0x4978_64;
    uint64_t f0x4980_64;
    uint8_t f0x4988_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c75480_0) == 18825, "");
struct s_140c754e0_0 {
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64;
    uint8_t _pad_0x760[496];
    uint32_t f0x950_32;
    uint8_t _pad_0x954[4];
    uint64_t f0x958_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c754e0_0) == 2400, "");
struct s_140c754e0_32 {
    uint8_t _pad_0x0[104688];
    uint64_t f0x198f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c754e0_32) == 104696, "");

struct s_140c753c0_0;
struct s_140c75480_0;
struct s_140c754e0_0;
struct s_140c753c0_32;

void sub_140c753c0(struct s_140c753c0_0 *a1);
uint64_t sub_140c75480(struct s_140c75480_0 *a1);
void sub_140c754d0(void *a1, struct s_140c754e0_1 *a2);
void sub_140c754e0(struct s_140c754e0_0 *a1, struct s_140c754e0_1 *a2);

#ifdef __cplusplus
}
#endif
