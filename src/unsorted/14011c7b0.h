#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14011c7b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[6100];
            uint32_t f0x1800_32;
            uint8_t _pad_0x1804[60];
            union { uint32_t f0x1840_32; float f0x1840_f32; };
            uint32_t f0x1844_32;
            uint32_t f0x1848_32;
            uint32_t f0x184c_32;
            uint32_t f0x1850_32;
            uint32_t f0x1854_32;
            uint32_t f0x1858_32;
            uint32_t f0x185c_32;
            uint8_t _pad_0x1860[4];
            uint32_t f0x1864_32;
            uint64_t f0x1868_64;
            uint64_t f0x1870_64;
            uint64_t f0x1878_64;
            uint64_t f0x1880_64;
            uint8_t _pad_0x1888[28];
            uint32_t f0x18a4_32;
            uint32_t f0x18a8_32;
            uint32_t f0x18ac_32;
            uint8_t _pad_0x18b0[20];
            uint32_t f0x18c4_32;
            uint32_t f0x18c8_32;
            uint32_t f0x18cc_32;
            uint8_t _pad_0x18d0[176];
            uint64_t f0x1980_64;
            uint32_t f0x1988_32;
            union { uint32_t f0x198c_32; float f0x198c_f32; };
            union { uint32_t f0x1990_32; float f0x1990_f32; };
            union { uint32_t f0x1994_32; float f0x1994_f32; };
            union { uint32_t f0x1998_32; float f0x1998_f32; };
            union { uint32_t f0x199c_32; float f0x199c_f32; };
            uint8_t f0x19a0_8;
            uint8_t _pad_0x19a1[15];
            uint32_t f0x19b0_32;
            uint64_t f0x19b4_64;
            uint32_t f0x19bc_32;
            uint32_t f0x19c0_32;
            uint8_t _pad_0x19c4[4];
            uint32_t f0x19c8_32;
            uint32_t f0x19cc_32;
            uint32_t f0x19d0_32;
            uint8_t f0x19d4_8;
            uint8_t f0x19d5_8;
            uint8_t f0x19d6_8;
            uint8_t f0x19d7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[6180];
            uint64_t f0x1840_64;
            uint8_t _pad1_0x1848[320];
            uint64_t f0x1988_64;
            uint64_t f0x1990_64;
            uint64_t f0x1998_64;
            uint8_t _pad1_0x19a0[24];
            union { uint32_t f0x19b8_32; float f0x19b8_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14011c7b0_0) == 6616, "");

struct s_14011c7b0_0;

uint64_t sub_14011c7b0(struct s_14011c7b0_0 *a1);

#ifdef __cplusplus
}
#endif
