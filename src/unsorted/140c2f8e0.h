#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2f900_33 s_140001440_32
#define s_140a7e7e0_1 s_1400016d0_33

struct s_140c2f8e0_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f8e0_0) == 16, "");
struct s_140c2f900_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
    uint8_t _pad_0x80[8];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[16];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f900_0) == 169, "");
struct s_140c2f900_32 {
    uint8_t _pad_0x0[2676];
    uint16_t f0xa74_16;
    uint8_t _pad_0xa76[252];
    uint8_t f0xb72_8;
    uint8_t _pad_0xb73[1];
    uint32_t f0xb74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f900_32) == 2936, "");
struct s_140c2f900_34 {
    uint8_t _pad_0x0[2930];
    uint8_t f0xb72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f900_34) == 2931, "");

struct s_1400016d0_33;
struct s_140c2f8e0_0;
struct s_140c2f900_0;

void sub_140c2f8e0(struct s_140c2f8e0_0 *a1);
void sub_140c2f900(struct s_140c2f900_0 *a1, uint32_t a2, int32_t a3);
struct s_140a7e7e0_1 *sub_140c2fa50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
