#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a516f0_32 s_1400016d0_33
#define s_140a516f0_0 s_1408d5e80_76
#define s_140a516f0_34 s_1409a15b0_0
#define s_140a516f0_33 s_1400019e0_34
#define s_140a516f0_35 s_1400705e0_33
#define s_14012ae30_1 s_1400028d0_0

struct s_140a516f0_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[72];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[91];
            uint32_t f0x5b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a516f0_1) == 95, "");
struct s_140a516f0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[72];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[52];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint8_t f0xb0_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a516f0_36) == 177, "");
struct s_140a516f0_37 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[33];
    uint8_t f0xb9_8;
    uint8_t _pad_0xba[1];
    uint8_t f0xbb_8;
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[15];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a516f0_37) == 208, "");

struct s_1400028d0_0;
struct s_1408d5e80_76;
struct s_140a516f0_1;

uint64_t sub_140a516f0(struct s_140a516f0_0 *a1, struct s_140a516f0_1 *a2, struct s_14012ae30_1 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
