#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407d20d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[16];
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint32_t f0x4c_32;
            uint32_t f0x50_32;
            uint64_t f0x54_64;
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint8_t f0x74_8;
            uint8_t f0x75_8;
            uint8_t f0x76_8;
            uint8_t f0x77_8;
            uint8_t f0x78_8;
            uint8_t f0x79_8;
            uint8_t f0x7a_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[12];
            uint64_t f0x5c_64;
            uint8_t _pad1_0x64[8];
            uint64_t f0x6c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d20d0_0) == 123, "");

struct s_1407d20d0_0;

struct s_1407d20d0_0 *sub_1407d20b0(struct s_1407d20d0_0 *a1);
uint128_t sub_1407d20d0(struct s_1407d20d0_0 *a1);

#ifdef __cplusplus
}
#endif
