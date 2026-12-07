#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14019bbb0_1 s_1401807d0_0
#define s_14019bbb0_2 s_1401807d0_0

struct s_14019bbb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[44];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t _pad_0x78[4];
            uint16_t f0x7c_16;
            uint8_t _pad_0x7e[882];
            uint32_t f0x3f0_32;
            uint32_t f0x3f4_32;
            uint64_t f0x3f8_64;
            uint32_t f0x400_32;
            uint32_t f0x404_32;
            uint64_t f0x408_64;
            uint32_t f0x410_32;
            uint32_t f0x414_32;
            uint64_t f0x418_64;
            uint32_t f0x420_32;
            uint32_t f0x424_32;
            uint64_t f0x428_64;
            uint32_t f0x430_32;
            uint32_t f0x434_32;
            uint64_t f0x438_64;
            uint32_t f0x440_32;
            uint32_t f0x444_32;
            uint64_t f0x448_64;
            uint64_t f0x450_64;
            uint32_t f0x458_32;
            uint8_t _pad_0x45c[4];
            uint32_t f0x460_32;
            uint8_t _pad_0x464[4];
            uint64_t f0x468_64;
            uint8_t _pad_0x470[2];
            uint16_t f0x472_16;
            uint8_t _pad_0x474[4];
            uint64_t f0x478_64;
            uint32_t f0x480_32;
            uint8_t _pad_0x484[4];
            uint32_t f0x488_32;
            uint8_t _pad_0x48c[4];
            uint64_t f0x490_64;
            uint8_t _pad_0x498[2];
            uint16_t f0x49a_16;
            uint8_t _pad_0x49c[4];
            uint64_t f0x4a0_64;
            uint32_t f0x4a8_32;
            uint8_t _pad_0x4ac[4];
            uint32_t f0x4b0_32;
            uint8_t _pad_0x4b4[12];
            uint32_t f0x4c0_32;
            uint32_t f0x4c4_32;
            uint64_t f0x4c8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[125];
            uint8_t f0x7d_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14019bbb0_0) == 1232, "");

struct s_14019bbb0_0;
struct s_1401807d0_0;
struct s_1401807d0_0;

void sub_14019bbb0(struct s_14019bbb0_0 *a1, struct s_14019bbb0_1 *a2, struct s_14019bbb0_2 *a3);

#ifdef __cplusplus
}
#endif
