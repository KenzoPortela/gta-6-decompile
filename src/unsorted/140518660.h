#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140518790_0 s_14023cbc0_0
#define s_1405188b0_0 s_14023cbc0_0
#define s_140518790_32 s_14023d040_32
#define s_140518660_32 s_1403222f0_0
#define s_1405186e0_0 s_140014c20_0
#define s_1405186e0_32 s_140244b70_32
#define s_1405188b0_32 s_140025f40_2

#define FD_SLOTS_class_14631faf0 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14631faf0_vtbl { FD_SLOTS_class_14631faf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631faf0_vtbl) == 104, "");
#define FD_FIELDS_class_14631faf0 \
    uint8_t _pad_0x8[4]; \
    uint64_t f0xc_64; \
    uint8_t _pad_0x14[2]; \
    uint8_t f0x16_8; \
    uint8_t _pad_0x17[9]; \
    uint64_t f0x20_64;
struct class_14631faf0 { union { struct class_14631faf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631faf0 
#ifdef __cplusplus
int32_t vf9(); int8_t vf10(); int8_t vf11(); int8_t vf7(); int8_t vf8(); struct s_1411ce150_16 * vf5(); uint64_t vf1(); uint64_t vf3(); void * vf12(void *a2, uint64_t a3); void vf2(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631faf0) == 40, "");
struct s_140518660_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[10];
    uint32_t f0x84_32;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[304];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[32];
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[2104];
    uint32_t f0xa24_32;
    uint8_t _pad_0xa28[8];
    uint32_t f0xa30_32;
    uint8_t _pad_0xa34[8];
    uint32_t f0xa3c_32;
    uint32_t f0xa40_32;
    uint8_t _pad_0xa44[4];
    uint64_t f0xa48_64;
    uint8_t _pad_0xa50[16];
    uint32_t f0xa60_32;
    uint32_t f0xa64_32;
    uint32_t f0xa68_32;
    uint32_t f0xa6c_32;
    uint8_t _pad_0xa70[8];
    uint32_t f0xa78_32;
    union { uint32_t f0xa7c_32; float f0xa7c_f32; };
    uint8_t _pad_0xa80[4];
    uint32_t f0xa84_32;
    uint8_t _pad_0xa88[4];
    uint8_t f0xa8c_8;
    uint8_t f0xa8d_8;
    uint8_t f0xa8e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140518660_33) == 2703, "");
struct s_140518790_33 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[724];
    uint32_t f0x344_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140518790_33) == 840, "");

struct class_14631faf0;
struct s_140014c20_0;
struct s_14023cbc0_0;
struct s_14023cbc0_0;

void sub_1405186e0(struct s_1405186e0_0 *a1, uint32_t a2);
void sub_140518790(struct s_140518790_0 *a1, uint32_t a2);
void sub_140518880(struct s_1405188b0_0 *a1, uint128_t a2, uint8_t a3, uint8_t a4);
int8_t sub_140518890(uint32_t a1, uint32_t a2);
void sub_1405188b0(struct s_1405188b0_0 *a1, float a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
