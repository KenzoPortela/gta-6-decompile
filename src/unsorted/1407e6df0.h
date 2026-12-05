#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e6df0_33 s_1400016d0_33
#define s_1407e6df0_32 s_140001550_32
#define s_1407e6df0_34 s_140001440_32
#define s_1407e6df0_35 s_140003a10_33
#define s_1407e6df0_36 s_140001000_32
#define s_1407e6df0_37 s_140001000_32
#define s_1407e6df0_38 s_140003340_34
#define s_1407e6df0_40 s_14014e8f0_33
#define s_1407e6df0_41 s_140082b10_32
#define s_1407e6df0_42 s_14013ffb0_0
#define s_1407e6df0_43 s_140003a10_33
#define s_1407e6df0_45 s_14001cf20_0
#define s_1407e6df0_46 s_14014e8f0_33

#define FD_SLOTS_class_146601430 \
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
struct class_146601430_vtbl { FD_SLOTS_class_146601430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146601430_vtbl) == 88, "");
#define FD_FIELDS_class_146601430 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint8_t f0x30_8; \
    uint8_t f0x31_8; \
    uint8_t f0x32_8; \
    uint8_t f0x33_8; \
    uint8_t f0x34_8; \
    uint8_t f0x35_8; \
    uint8_t f0x36_8; \
    uint8_t f0x37_8; \
    uint8_t f0x38_8; \
    uint8_t f0x39_8; \
    uint8_t f0x3a_8; \
    uint8_t f0x3b_8; \
    uint8_t f0x3c_8; \
    uint8_t f0x3d_8; \
    uint8_t f0x3e_8; \
    uint8_t f0x3f_8; \
    uint8_t f0x40_8; \
    uint8_t f0x41_8; \
    uint8_t _pad_0x42[2]; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint32_t f0x5c_32; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64; \
    uint64_t f0x78_64; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_146601430 { union { struct class_146601430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146601430 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2); struct class_146601430 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146601430) == 144, "");
struct s_1407e6df0_39 {
    uint8_t _pad_0x0[3648];
    uint64_t f0xe40_64;
    uint64_t f0xe48_64;
    uint64_t f0xe50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6df0_39) == 3672, "");
struct s_1407e6df0_44 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e6df0_44) == 112, "");

struct class_146601430;
struct s_14004dc20_0;


#ifdef __cplusplus
}
#endif
