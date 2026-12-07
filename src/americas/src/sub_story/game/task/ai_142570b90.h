#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142570ef0_0 s_142570b90_0
#define s_142570ef0_32 s_1400ff240_0

struct s_142570b90_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[144];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[16];
    uint32_t f0xbc_32;
    uint8_t _pad_0xc0[8];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570b90_0) == 202, "");
struct s_142570b90_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[184];
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t f0xc2_8;
            uint8_t _pad_0xc3[1];
            uint32_t f0xc4_32;
            uint8_t f0xc8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[192];
            uint32_t f0xc0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570b90_32) == 201, "");
struct s_142570ef0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[72];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[86];
    uint8_t f0xc2_8;
    uint8_t _pad_0xc3[1];
    uint32_t f0xc4_32;
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570ef0_33) == 201, "");
struct s_142570ef0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[164];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142570ef0_34) == 200, "");

struct s_142570b90_0;
struct s_142570b90_0;

void sub_142570b90(struct s_142570b90_0 *a1, void *a2, void *a3);
void sub_142570ef0(struct s_142570ef0_0 *a1);

#ifdef __cplusplus
}
#endif
