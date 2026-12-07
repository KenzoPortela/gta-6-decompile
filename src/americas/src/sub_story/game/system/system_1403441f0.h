#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403441f0_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint16_t f0x2_16;
            uint16_t f0x4_16;
            uint8_t f0x6_8;
            uint8_t f0x7_8;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
            uint8_t f0xa_8;
            uint8_t f0xb_8;
            uint8_t f0xc_8;
            uint8_t f0xd_8;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[16];
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint64_t f0x50_64;
            uint8_t f0x58_8;
            uint8_t _pad_0x59[1];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[80];
            uint16_t f0x58_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403441f0_0) == 90, "");
struct s_1403441f0_1 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403441f0_1) == 32, "");

struct s_1403441f0_0;
struct s_1403441f0_1;

int32_t sub_1403441f0(struct s_1403441f0_0 *a1, struct s_1403441f0_1 *a2);

#ifdef __cplusplus
}
#endif
