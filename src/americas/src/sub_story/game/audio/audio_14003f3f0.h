#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14003f3f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[24];
            uint16_t f0x70_16;
            uint8_t f0x72_8;
            uint8_t f0x73_8;
            uint8_t f0x74_8;
            uint8_t _pad_0x75[11];
            uint64_t f0x80_64;
            uint8_t _pad_0x88[8];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[38];
            uint64_t f0xc0_64;
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[1];
            uint8_t f0xca_8;
            uint8_t f0xcb_8;
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
            uint16_t f0xce_16;
            uint64_t f0xd0_64;
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[7];
            uint8_t f0xe0_8;
            uint8_t f0xe1_8;
            uint8_t f0xe2_8;
            uint8_t _pad_0xe3[1];
            uint16_t f0xe4_16;
            uint8_t _pad_0xe6[2];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint8_t f0xf4_8;
            uint8_t _pad_0xf5[1];
            uint8_t f0xf6_8;
            uint8_t f0xf7_8;
            uint8_t f0xf8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14003f3f0_0) == 249, "");

struct s_14003f3f0_0;

void sub_14003f3f0(struct s_14003f3f0_0 *a1);

#ifdef __cplusplus
}
#endif
