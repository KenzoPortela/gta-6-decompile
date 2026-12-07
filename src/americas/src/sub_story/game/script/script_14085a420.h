#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14085a420_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[28];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085a420_0) == 60, "");
struct s_14085a420_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint64_t f0x40_64;
            uint8_t f0x48_8;
            uint8_t _pad_0x49[43];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[36];
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[48];
            uint64_t f0xe0_64;
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[48];
            uint64_t f0x120_64;
            uint64_t f0x128_64;
            uint8_t _pad_0x130[16];
            union { uint32_t f0x140_32; float f0x140_f32; };
            uint8_t _pad_0x144[12];
            uint32_t f0x150_32;
            uint32_t f0x154_32;
            uint8_t _pad_0x158[20];
            uint8_t f0x16c_8;
            uint8_t f0x16d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[364];
            uint16_t f0x16c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085a420_2) == 366, "");

struct class_1462e6510;
struct s_14085a420_0;
struct s_14085a420_2;

void sub_14085a420(struct s_14085a420_0 *a1, struct class_1462e6510 *a2, struct s_14085a420_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);
uint128_t sub_14085ac60(void *a1, void *a2);
void sub_14085ae20(void *a1);

#ifdef __cplusplus
}
#endif
