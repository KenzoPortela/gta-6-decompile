#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400ea790_33 s_140060340_1

#define FD_SLOTS_class_1463008d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_1463008d0_vtbl { FD_SLOTS_class_1463008d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463008d0_vtbl) == 176, "");
#define FD_FIELDS_class_1463008d0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[4]; \
    uint32_t f0x1c_32; \
    uint8_t _pad_0x20[32]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint64_t f0x50_64;  \
    uint8_t _pad_0x58[8376]; \
    uint32_t f0x2110_32; \
    uint8_t _pad_0x2114[4]; \
    uint64_t f0x2118_64;  \
    uint32_t f0x2120_32; \
    uint8_t _pad_0x2124[2052]; \
    uint32_t f0x2928_32; \
    uint8_t _pad_0x292c[4]; \
    uint64_t f0x2930_64;  \
    uint32_t f0x2938_32; \
    uint8_t _pad_0x293c[1092]; \
    uint32_t f0x2d80_32; \
    uint32_t f0x2d84_32; \
    uint64_t f0x2d88_64;  \
    uint8_t _pad_0x2d90[136]; \
    uint64_t f0x2e18_64;  \
    uint8_t _pad_0x2e20[24]; \
    uint64_t f0x2e38_64; \
    uint32_t f0x2e40_32; \
    uint8_t _pad_0x2e44[132]; \
    uint64_t f0x2ec8_64;  \
    uint8_t _pad_0x2ed0[8]; \
    uint64_t f0x2ed8_64;  \
    uint8_t _pad_0x2ee0[2]; \
    uint16_t f0x2ee2_16; \
    uint8_t _pad_0x2ee4[844]; \
    uint32_t f0x3230_32; \
    uint8_t _pad_0x3234[116]; \
    uint32_t f0x32a8_32;
struct class_1463008d0 { union { struct class_1463008d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463008d0 
#ifdef __cplusplus
int32_t vf1(); int32_t vf10(); int8_t vf9(); struct class_1463008d0 * deleting_dtor(uint32_t a2); struct s_144f68c40_16 * sub_144f68c40(struct s_144f68c40_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint8_t a6); struct s_144f68c40_16 * vf8(uint64_t a2, uint64_t a3); uint128_t vf19(void *a2); uint64_t vf18(struct s_1454a4240_0 *a2, uint64_t a3, uint64_t a4, uint64_t a5); uint64_t vf21(struct s_1401906a0_34 *a2); void dtor(); void sub_1400ea7f0(struct s_1400ea7f0_1 *a2, struct s_140014c20_0 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7); void sub_1401cd0d0(struct s_1401cd0d0_1 *a2, struct s_140014c20_0 *a3, struct s_140308e40_1 *a4, uint8_t a5); void sub_14089d470(uint8_t a2, uint64_t a3, uint64_t a4, uint64_t a5); void sub_14122f7a0(void *a2, void *a3); void sub_1429223e0(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); void sub_144f696d0(struct s_140308e40_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7); void sub_144f69c60(struct s_140308e40_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8); void sub_145086680(struct s_145086680_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10); void vf14(void *a2); void vf15(); void vf16(uint8_t a2, struct s_14005bce0_43 *a3); void vf17(uint32_t a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463008d0) == 12972, "");
struct s_1400ea780_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint16_t f0x64_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea780_0) == 102, "");
struct s_1400ea790_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea790_32) == 19, "");

struct class_1463008d0;
struct s_1400ea780_0;
struct s_144f68c40_16;

extern uint64_t g_1476af398;

void sub_1400ea780(struct s_1400ea780_0 *a1);
void sub_1400ea790(void *a1);

#ifdef __cplusplus
}
#endif
