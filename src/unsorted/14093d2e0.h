#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14093d2e0_35 s_1400016d0_33
#define s_14093d2e0_32 s_1402018a0_1
#define s_14093d2e0_34 s_140001140_32

struct s_14093d2e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[39];
            uint16_t f0x30_16;
            uint8_t _pad_0x32[6];
            uint64_t f0x38_64;
            uint16_t f0x40_16;
            uint8_t _pad_0x42[6];
            uint64_t f0x48_64;
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint16_t f0x60_16;
            uint8_t _pad_0x62[6];
            uint64_t f0x68_64;
            uint16_t f0x70_16;
            uint8_t _pad_0x72[6];
            uint64_t f0x78_64;
            uint8_t _pad_0x80[24];
            uint32_t f0x98_32;
            uint8_t f0x9c_8;
            uint8_t f0x9d_8;
            uint8_t f0x9e_8;
            uint8_t f0x9f_8;
            uint32_t f0xa0_32;
            uint8_t f0xa4_8;
            uint8_t _pad_0xa5[11867];
            uint64_t f0x2f00_64;
            uint8_t _pad_0x2f08[13120];
            uint32_t f0x6248_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint64_t f0x98_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[158];
            uint16_t f0x9e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093d2e0_0) == 25164, "");
struct s_14093d2e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[448];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093d2e0_33) == 472, "");
#define s_14093d2e0_36 class_14651e490
#define s_14093d2e0_37 class_14651e490

struct s_14093d2e0_0;

void sub_14093d2e0(struct s_14093d2e0_0 *a1);

#ifdef __cplusplus
}
#endif
