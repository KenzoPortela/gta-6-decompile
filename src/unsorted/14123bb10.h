#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14123bb10_33 s_14005d3e0_41

struct s_14123bb10_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[176];
            uint8_t f0xb0_8;
            uint8_t f0xb1_8;
            uint8_t f0xb2_8;
            uint8_t f0xb3_8;
            uint8_t f0xb4_8;
            uint8_t f0xb5_8;
            uint8_t f0xb6_8;
            uint8_t f0xb7_8;
            uint8_t f0xb8_8;
            uint8_t f0xb9_8;
            uint8_t f0xba_8;
            uint8_t f0xbb_8;
            uint8_t f0xbc_8;
            uint8_t f0xbd_8;
            uint8_t f0xbe_8;
            uint8_t f0xbf_8;
            uint8_t f0xc0_8;
            uint8_t f0xc1_8;
            uint8_t f0xc2_8;
            uint8_t f0xc3_8;
            uint16_t f0xc4_16;
            uint16_t f0xc6_16;
            uint16_t f0xc8_16;
            uint16_t f0xca_16;
            uint16_t f0xcc_16;
            uint16_t f0xce_16;
            uint16_t f0xd0_16;
            uint16_t f0xd2_16;
            uint16_t f0xd4_16;
            uint16_t f0xd6_16;
            uint16_t f0xd8_16;
            uint16_t f0xda_16;
            uint16_t f0xdc_16;
            uint16_t f0xde_16;
            uint16_t f0xe0_16;
            uint16_t f0xe2_16;
            uint16_t f0xe4_16;
            uint16_t f0xe6_16;
            uint16_t f0xe8_16;
            uint16_t f0xea_16;
            uint16_t f0xec_16;
            uint8_t _pad_0xee[10];
            uint64_t f0xf8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[226];
            uint64_t f0xe2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bb10_0) == 256, "");
struct s_14123bb10_32 {
    uint8_t _pad_0x0[3176];
    uint64_t f0xc68_64;
    uint8_t _pad_0xc70[16];
    uint64_t f0xc80_64;
    uint8_t _pad_0xc88[112];
    uint16_t f0xcf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123bb10_32) == 3322, "");

struct s_14123bb10_0;

int32_t sub_14123bb10(struct s_14123bb10_0 *a1);

#ifdef __cplusplus
}
#endif
