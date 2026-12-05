#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140320330_32 s_1402ef0e0_0

struct s_140320330_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[644];
            uint32_t f0x294_32;
            uint32_t f0x298_32;
            uint8_t _pad_0x29c[556];
            uint32_t f0x4c8_32;
            uint8_t _pad_0x4cc[44];
            uint8_t f0x4f8_8;
            uint8_t _pad_0x4f9[3];
            uint32_t f0x4fc_32;
            uint8_t _pad_0x500[12];
            uint8_t f0x50c_8;
            uint8_t f0x50d_8;
            uint8_t _pad_0x50e[228];
            uint8_t f0x5f2_8;
            uint8_t _pad_0x5f3[699];
            uint8_t f0x8ae_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[667];
            uint8_t f0x29b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140320330_0) == 2223, "");

struct s_140320330_0;

uint64_t sub_140320330(struct s_140320330_0 *a1);

#ifdef __cplusplus
}
#endif
