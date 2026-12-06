#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c7090_3 s_1407c6c60_0
#define s_1407c6c60_32 s_1400b87b0_33
#define s_1407c6c60_33 s_140005030_32
#define s_1407c6fb0_16 s_140040120_33
#define s_1407c6fb0_32 s_140040120_33
#define s_1407c6ff0_0 s_140183fc0_32
#define s_1407c6ff0_32 s_140082520_32
#define s_1407c6ff0_33 s_140001830_35
#define s_1407c7090_1 s_140005a50_0
#define s_1407c7090_33 s_140231120_99

struct s_1407c6c60_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[5];
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[26];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint64_t f0x60_64;
    uint16_t f0x68_16;
    uint8_t _pad_0x6a[6];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint64_t f0x78_64;
    uint16_t f0x80_16;
    uint8_t _pad_0x82[238];
    uint32_t f0x170_32;
    uint8_t _pad_0x174[36];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[300];
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint32_t f0x2d0_32;
    uint32_t f0x2d4_32;
    uint8_t _pad_0x2d8[24];
    uint32_t f0x2f0_32;
    uint32_t f0x2f4_32;
    uint8_t _pad_0x2f8[120];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[50];
    uint8_t f0x3a6_8;
    uint8_t f0x3a7_8;
    uint8_t f0x3a8_8;
    uint8_t _pad_0x3a9[1];
    uint8_t f0x3aa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6c60_0) == 939, "");
struct s_1407c6c60_1 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[352];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[32];
    uint64_t f0x238_64;
    uint8_t _pad_0x240[4];
    uint32_t f0x244_32;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c6c60_1) == 592, "");
struct s_1407c7090_32 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c7090_32) == 36, "");

struct s_1407c6c60_0;
struct s_1407c6c60_1;
struct s_140183fc0_32;
struct s_140005a50_0;
struct s_1407c6c60_0;

void sub_1407c6c60(struct s_1407c6c60_0 *a1, struct s_1407c6c60_1 *a2);
void sub_1407c6fb0(uint16_t a1, void *a2, uint32_t a3);
void *sub_1407c6ff0(struct s_1407c6ff0_0 *a1, uint32_t a2);
void sub_1407c7080(void *a1, uint32_t a2);
void sub_1407c7090(uint32_t a1, struct s_1407c7090_1 *a2, void *a3, struct s_1407c7090_3 *a4);

#ifdef __cplusplus
}
#endif
