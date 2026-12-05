#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400955c0_36 s_1400955c0_33

struct s_1400955c0_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[65];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400955c0_2) == 91, "");
struct s_1400955c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[26];
            uint8_t f0x1a_8;
            uint8_t _pad_0x1b[5];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[294];
            uint8_t f0x156_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400955c0_32) == 343, "");
struct s_1400955c0_33 {
    uint8_t _pad_0x0[740];
    uint32_t f0x2e4_32;
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400955c0_33) == 748, "");
struct s_1400955c0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400955c0_34) == 24, "");
struct s_1400955c0_35 {
    uint8_t _pad_0x0[26];
    uint8_t f0x1a_8;
    uint8_t _pad_0x1b[5];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[302];
    uint8_t f0x156_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400955c0_35) == 343, "");

struct s_1400955c0_2;

void sub_1400955c0(uint32_t a1, float a2, struct s_1400955c0_2 *a3);

#ifdef __cplusplus
}
#endif
