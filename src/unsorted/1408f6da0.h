#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408f6da0_0 s_14079a8e0_33
#define s_1408f6da0_2 s_14079a8e0_33

struct s_1408f6da0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint64_t f0x60_64;
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[3];
            uint16_t f0x70_16;
            uint8_t f0x72_8;
            uint8_t _pad_0x73[1];
            uint16_t f0x74_16;
            uint16_t f0x76_16;
            uint16_t f0x78_16;
            uint16_t f0x7a_16;
            uint16_t f0x7c_16;
            uint32_t f0x7e_32;
            uint8_t _pad_0x82[126];
            uint32_t f0x100_32;
            uint8_t _pad_0x104[4];
            uint8_t f0x108_8;
            uint8_t _pad_0x109[151];
            uint32_t f0x1a0_32;
            uint8_t _pad_0x1a4[140];
            uint64_t f0x230_64;
            uint32_t f0x238_32;
            uint32_t f0x23c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad1_0x18[84];
            uint32_t f0x6c_32;
            uint32_t f0x70_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6da0_32) == 576, "");

struct s_14079a8e0_33;
struct s_14079a8e0_33;

void sub_1408f6da0(struct s_1408f6da0_0 *a1, int32_t a2, struct s_1408f6da0_2 *a3, int32_t a4, uint32_t a5);
uint64_t sub_1408f6e60(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5);
uint64_t sub_1408f6ea0(void *a1, void *a2, int64_t a3);

#ifdef __cplusplus
}
#endif
