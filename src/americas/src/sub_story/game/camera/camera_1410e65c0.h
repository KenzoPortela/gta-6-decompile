#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410e6660_0 s_1410e65c0_1
#define s_1410e6660_3 s_1400bdeb0_32

struct s_1410e65c0_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint16_t f0x54_16;
    uint16_t f0x56_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e65c0_0) == 88, "");
struct s_1410e65c0_1 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint16_t f0x4_16;
            uint8_t _pad_0x6[2];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[4];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e65c0_1) == 16, "");
struct s_1410e65c0_2 {
    uint8_t _pad_0x0[136];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[2];
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410e65c0_2) == 148, "");

struct s_1410e65c0_0;
struct s_1410e65c0_1;
struct s_1410e65c0_2;
struct s_1410e65c0_1;
struct s_1400bdeb0_32;

void sub_1410e65c0(struct s_1410e65c0_0 *a1, struct s_1410e65c0_1 *a2, struct s_1410e65c0_2 *a3, uint32_t a4);
int32_t sub_1410e6640(uint32_t a1, uint32_t a2, uint64_t a3);
struct s_1410e6660_0 *sub_1410e6660(struct s_1410e6660_0 *a1, uint16_t a2, uint32_t a3, struct s_1410e6660_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
