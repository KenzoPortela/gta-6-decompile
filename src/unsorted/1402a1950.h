#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a1950_32 s_140001440_32
#define s_1402a19a0_32 s_140082570_33
#define s_1402a1a80_32 s_140082570_33
#define s_1402a1a80_33 s_1400882c0_35

#define FD_SLOTS_class_14661c930 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_14661c930_vtbl { FD_SLOTS_class_14661c930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661c930_vtbl) == 88, "");
#define FD_FIELDS_class_14661c930 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14661c930 { union { struct class_14661c930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661c930 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14661c930) == 24, "");
struct s_1402a1a50_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[84];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[3];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[11];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[44];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[36];
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[17];
    uint64_t f0x13d_64;
    uint8_t _pad_0x145[19];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[24];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[20];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[4];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[28];
    uint8_t f0x1c0_8;
    uint8_t _pad_0x1c1[111];
    uint64_t f0x230_64;
    uint64_t f0x238_64;
    uint8_t _pad_0x240[16];
    uint64_t f0x250_64;
    uint64_t f0x258_64;
    uint8_t _pad_0x260[36];
    uint8_t f0x284_8;
    uint8_t f0x285_8;
    uint8_t f0x286_8;
    uint8_t _pad_0x287[89];
    uint64_t f0x2e0_64;
    uint8_t _pad_0x2e8[72];
    uint64_t f0x330_64;
    uint64_t f0x338_64;
    uint32_t f0x340_32;
    uint32_t f0x344_32;
    uint8_t _pad_0x348[60];
    uint32_t f0x384_32;
    uint8_t _pad_0x388[72];
    uint8_t f0x3d0_8;
    uint8_t _pad_0x3d1[3];
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[195];
    uint8_t f0x49b_8;
    uint8_t _pad_0x49c[252];
    uint32_t f0x598_32;
    uint8_t _pad_0x59c[180];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a1a50_0) == 1624, "");
#define s_1402a1a00_0 class_1463ca1c0

struct class_14661c930;
struct s_14004dc20_0;
#define s_1402a1a00_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1402a1a50_0;

int32_t sub_1402a19a0(uint32_t a1);
int8_t sub_1402a1a00(struct s_1402a1a00_0 *a1, uint32_t a2);
int8_t sub_1402a1a50(struct s_1402a1a50_0 *a1);
int8_t sub_1402a1a70(uint32_t a1);
int8_t sub_1402a1a80(uint32_t a1);

#ifdef __cplusplus
}
#endif
