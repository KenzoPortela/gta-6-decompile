#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140886070_33 s_1400016d0_33

struct s_140886070_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[60];
            uint64_t f0x68_64;
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t f0x79_8;
            uint8_t _pad_0x7a[6];
            uint32_t f0x80_32;
            uint8_t _pad_0x84[4];
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[60];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint8_t f0xf0_8;
            uint8_t f0xf1_8;
            uint8_t _pad_0xf2[6];
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint8_t f0x10c_8;
            uint8_t f0x10d_8;
            uint8_t _pad_0x10e[2];
            uint8_t f0x110_8;
            uint8_t f0x111_8;
            uint8_t f0x112_8;
            uint8_t _pad_0x113[1];
            uint32_t f0x114_32;
            uint32_t f0x118_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad1_0x28[72];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[132];
            uint64_t f0xfc_64;
            uint64_t f0x104_64;
            uint8_t _pad1_0x10c[4];
            uint32_t f0x110_32;
            uint8_t _pad1_0x114[5];
            uint8_t f0x119_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140886070_0) == 284, "");
struct s_140886070_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1760];
            uint64_t f0x6f0_64;
            uint32_t f0x6f8_32;
            uint32_t f0x6fc_32;
            uint8_t _pad_0x700[4344];
            uint32_t f0x17f8_32;
            uint32_t f0x17fc_32;
            uint8_t _pad_0x1800[12];
            uint8_t f0x180c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1784];
            uint64_t f0x6f8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140886070_32) == 6157, "");

struct s_140886070_0;

int32_t sub_140886070(struct s_140886070_0 *a1);

#ifdef __cplusplus
}
#endif
