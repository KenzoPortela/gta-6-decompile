#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407482e0_32 s_1400525e0_35

struct s_1407482e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[197];
            uint8_t f0xc5_8;
            uint8_t _pad_0xc6[10];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[292];
            uint64_t f0x1f8_64;
            uint64_t f0x200_64;
            uint8_t _pad_0x208[1768];
            uint32_t f0x8f0_32;
            uint8_t _pad_0x8f4[84];
            uint64_t f0x948_64;
            uint8_t _pad_0x950[96];
            uint64_t f0x9b0_64;
            uint64_t f0x9b8_64;
            uint64_t f0x9c0_64;
            uint64_t f0x9c8_64;
            uint64_t f0x9d0_64;
            uint16_t f0x9d8_16;
            uint8_t f0x9da_8;
            uint8_t _pad_0x9db[93];
            uint64_t f0xa38_64;
            uint64_t f0xa40_64;
            uint64_t f0xa48_64;
            uint8_t _pad_0xa50[52];
            uint32_t f0xa84_32;
            uint8_t _pad_0xa88[72];
            uint32_t f0xad0_32;
            uint8_t _pad_0xad4[56];
            uint32_t f0xb0c_32;
            uint8_t _pad_0xb10[26];
            uint8_t f0xb2a_8;
            uint8_t f0xb2b_8;
            uint8_t _pad_0xb2c[1];
            uint32_t f0xb2d_32;
            uint8_t f0xb31_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2863];
            uint8_t f0xb2f_8;
            uint8_t f0xb30_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407482e0_0) == 2866, "");

struct class_1466cb1e0;

extern uint8_t g_14a955010[];
extern uint8_t g_14a955090[];

int8_t sub_1407482e0(struct class_1466cb1e0 *a1);

#ifdef __cplusplus
}
#endif
