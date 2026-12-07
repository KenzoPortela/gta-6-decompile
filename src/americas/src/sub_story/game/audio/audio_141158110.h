#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141158110_32 s_1400016d0_33
#define s_141158260_0 s_1400016d0_33
#define s_141158260_32 s_1406cd4e0_39

struct s_141158110_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[94];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[620];
            uint32_t f0x340_32;
            uint8_t _pad_0x344[24];
            uint16_t f0x35c_16;
            uint8_t _pad_0x35e[270];
            uint32_t f0x46c_32;
            uint8_t _pad_0x470[12];
            uint32_t f0x47c_32;
            uint8_t _pad_0x480[1401];
            uint8_t f0x9f9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[860];
            uint32_t f0x35c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158110_0) == 2554, "");
struct s_141158110_33 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[2346];
    uint8_t f0x9fe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141158110_33) == 2559, "");

struct s_141158110_0;
struct s_1400016d0_33;

__regs_t sub_141158110(struct s_141158110_0 *a1);
int8_t sub_141158250(struct s_141158260_0 *a1, uint32_t a2);
int8_t sub_141158260(struct s_141158260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
