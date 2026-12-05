#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140daf1b0_33 s_1400016d0_33
#define s_140daf580_1 s_1400016d0_33
#define s_140daf1b0_32 s_140001550_32
#define s_140daf1b0_34 s_140073030_34
#define s_140daf1b0_35 s_140003a10_33
#define s_140daf1b0_36 s_140003fc0_33
#define s_140daf1b0_37 s_1400019e0_34
#define s_140daf1b0_38 s_140003a10_33
#define s_140daf1b0_39 s_140003a10_33
#define s_140daf1b0_40 s_140003a10_33
#define s_140daf1b0_41 s_140003a10_33
#define s_140daf580_35 s_140daf580_32
#define s_140daf580_33 s_14001a900_38
#define s_140daf580_34 s_140007210_32
#define s_140daf580_36 s_14001a900_38
#define s_140daf580_37 s_140007210_32

#define FD_SLOTS_class_1464f4850 \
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
struct class_1464f4850_vtbl { FD_SLOTS_class_1464f4850 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464f4850_vtbl) == 88, "");
#define FD_FIELDS_class_1464f4850 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint8_t f0x18_8; \
    uint8_t f0x19_8; \
    uint8_t f0x1a_8; \
    uint8_t f0x1b_8; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3]; \
    uint32_t f0x20_32; \
    uint8_t f0x24_8; \
    uint8_t f0x25_8; \
    uint8_t _pad_0x26[2]; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_1464f4850 { union { struct class_1464f4850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464f4850 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2); struct class_1464f4850 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464f4850) == 56, "");
struct s_140daf580_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[298];
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daf580_0) == 392, "");
struct s_140daf580_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[56];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[116];
    uint8_t f0xdc_8;
    uint8_t _pad_0xdd[19];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[308];
    uint32_t f0x228_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140daf580_32) == 556, "");

struct class_1464f4850;
struct s_14004dc20_0;
struct s_140daf580_0;
struct s_1400016d0_33;

extern uint64_t g_14ab7749c;

int32_t sub_140daf580(struct s_140daf580_0 *a1, struct s_140daf580_1 *a2, float a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint64_t a9, uint8_t a10, uint64_t a11, uint64_t a12);

#ifdef __cplusplus
}
#endif
