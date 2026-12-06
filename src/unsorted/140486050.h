#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140486050_32 s_1400016d0_33

#define FD_SLOTS_class_1463dc0e0 \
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
    fn_t vf17;
struct class_1463dc0e0_vtbl { FD_SLOTS_class_1463dc0e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc0e0_vtbl) == 144, "");
#define FD_FIELDS_class_1463dc0e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[2]; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[12]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[12]; \
            uint64_t f0x60_64; \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[4]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[12]; \
            uint64_t f0x80_64; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint8_t _pad_0xac[4]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[12]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint8_t _pad_0xcc[4]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[12]; \
            uint64_t f0xe0_64; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint32_t f0xf0_32; \
            uint8_t _pad_0xf4[12]; \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[4]; \
            uint32_t f0x110_32; \
            uint8_t _pad_0x114[12]; \
            uint64_t f0x120_64; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[4]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            uint64_t f0x24_64; \
            uint8_t _pad1_0x2c[30]; \
            uint16_t f0x4a_16; \
            uint8_t _pad1_0x4c[30]; \
            uint16_t f0x6a_16; \
            uint8_t _pad1_0x6c[30]; \
            uint16_t f0x8a_16; \
            uint8_t _pad1_0x8c[30]; \
            uint16_t f0xaa_16; \
            uint8_t _pad1_0xac[30]; \
            uint16_t f0xca_16; \
            uint8_t _pad1_0xcc[30]; \
            uint16_t f0xea_16; \
            uint8_t _pad1_0xec[30]; \
            uint16_t f0x10a_16; \
            uint8_t _pad1_0x10c[30]; \
            uint16_t f0x12a_16; \
        }; \
    };
struct class_1463dc0e0 { union { struct class_1463dc0e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dc0e0 
#ifdef __cplusplus
int8_t vf4(); struct class_1463dc0e0 * ctor(); struct class_1463dc0e0 * deleting_dtor(uint32_t a2); uint64_t sub_143248060(); uint64_t sub_143248090(void *a2, void *a3); uint64_t vf1(); uint64_t vf9(); void dtor(); void sub_141cea950(uint32_t a2, uint32_t a3, void *a4); void sub_141cea9d0(); void sub_14324b3f0(struct s_140040480_32 *a2, uint32_t a3, uint32_t a4); void sub_14324b430(struct s_140040480_32 *a2, uint32_t a3, uint32_t a4, uint64_t a5); void sub_14324d290(uint8_t a2, uint32_t a3); void sub_14324d2a0(uint8_t a2, uint32_t a3); void sub_14324d330(uint32_t a2, uint32_t a3); void sub_14324d3a0(uint32_t a2); void sub_14324d540(uint8_t a2); void sub_14324d540(uint8_t a2, uint64_t x1); void sub_14324d550(uint8_t a2); void sub_14324d5a0(); void sub_14324d5b0(); void sub_14324d5c0(); void sub_14324d5d0(); void sub_14324d5e0(); void sub_14324d5f0(); void sub_14324d600(); void sub_14324d610(); void sub_14324d620(); void sub_14324d630(); void sub_14324d640(); void sub_14324d650(); void sub_14324d660(); void sub_14324d670(); void sub_14324d680(); void sub_14324d690(); void sub_14324d6a0(uint8_t a2); void sub_14324d6b0(uint8_t a2); void sub_14324d6d0(void *a2); void sub_14324d750(void *a2, void *a3); void sub_14324d760(void *a2, void *a3); void sub_14324d770(void *a2, void *a3); void sub_145d41640();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dc0e0) == 312, "");
struct s_140486050_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3677];
    uint8_t f0xe6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486050_33) == 3694, "");
struct s_140486050_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3490];
    uint8_t f0xdb2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486050_34) == 3507, "");
struct s_140486050_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[236];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486050_35) == 253, "");
struct s_140486050_36 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486050_36) == 24, "");

struct class_1463cbe70;


#ifdef __cplusplus
}
#endif
