#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c05f10_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint8_t _pad_0x28[8];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[45];
            uint8_t f0x6d_8;
            uint8_t f0x6e_8;
            uint8_t f0x6f_8;
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[109];
            uint16_t f0x6d_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c05f10_0) == 113, "");
struct s_140c05fa0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[20];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[20];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[8];
            uint64_t f0x5c_64;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[4];
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint8_t f0x70_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c05fa0_0) == 113, "");

struct s_140c05f10_0;
struct s_140c05fa0_0;

void sub_140c05f10(struct s_140c05f10_0 *a1);
void sub_140c05fa0(struct s_140c05fa0_0 *a1);

#ifdef __cplusplus
}
#endif
