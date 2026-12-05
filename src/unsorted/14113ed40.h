#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14113ed40_1 s_140086070_2
#define s_14113ed40_32 s_1409b0950_33
#define s_14113ed40_33 s_140001440_34

struct s_14113ed40_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[72];
            uint32_t f0x4c_32;
            uint8_t _pad_0x50[40];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[2];
            uint8_t f0x7e_8;
            uint8_t _pad_0x7f[125];
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint8_t f0x108_8;
            uint8_t _pad_0x109[7];
            uint32_t f0x110_32;
            uint8_t _pad_0x114[4];
            uint64_t f0x118_64;
            uint8_t f0x120_8;
            uint8_t _pad_0x121[87];
            uint8_t f0x178_8;
            uint8_t _pad_0x179[27];
            uint8_t f0x194_8;
            uint8_t _pad_0x195[1];
            uint8_t f0x196_8;
            uint8_t _pad_0x197[1];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint64_t f0x1a8_64;
            uint8_t _pad_0x1b0[4];
            uint32_t f0x1b4_32;
            uint32_t f0x1b8_32;
            uint8_t _pad_0x1bc[32];
            uint8_t f0x1dc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[288];
            uint64_t f0x120_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14113ed40_0) == 477, "");

struct s_14113ed40_0;
struct s_140086070_2;

uint64_t sub_14113ed40(struct s_14113ed40_0 *a1, struct s_14113ed40_1 *a2);

#ifdef __cplusplus
}
#endif
