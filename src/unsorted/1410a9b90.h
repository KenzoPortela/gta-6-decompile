#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410a9b90_0 s_1400016d0_33
#define s_1410a9e60_3 s_1400016d0_33
#define s_1410a9b90_32 s_1400ea470_0
#define s_1410a9d40_0 s_1400ea470_0
#define s_1410a9d80_0 s_140887bf0_0
#define s_1410a9e60_32 s_1400019e0_34
#define s_1410a9f00_32 s_140003fc0_0
#define s_1410aa060_0 s_1410a9f00_32
#define s_1410aa060_1 s_1400155c0_1
#define s_1410aa230_0 s_140007210_32
#define s_140887bf0_0 s_140031a00_38

#define FD_SLOTS_class_1463b72e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463b72e0_vtbl { FD_SLOTS_class_1463b72e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b72e0_vtbl) == 40, "");
#define FD_FIELDS_class_1463b72e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[28]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[52]; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint8_t _pad_0x6f[1]; \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[16]; \
            uint32_t f0x8c_32; \
            uint8_t _pad_0x90[12]; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64; \
            uint8_t _pad_0xa8[8]; \
            uint8_t f0xb0_8; \
            uint8_t _pad_0xb1[7]; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint8_t f0xe0_8; \
            uint8_t f0xe1_8; \
            uint8_t f0xe2_8; \
            uint8_t f0xe3_8; \
            uint8_t _pad_0xe4[4]; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[20]; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint8_t _pad_0x108[12]; \
            uint64_t f0x114_64; \
            uint32_t f0x11c_32; \
            uint8_t _pad_0x120[12]; \
            uint32_t f0x12c_32; \
            uint32_t f0x130_32; \
            uint32_t f0x134_32; \
            uint8_t _pad_0x138[24]; \
            uint64_t f0x150_64;  \
            uint16_t f0x158_16; \
            uint8_t _pad_0x15a[2]; \
            uint8_t f0x15c_8; \
            uint8_t f0x15d_8; \
            uint8_t f0x15e_8; \
            uint8_t f0x15f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[100]; \
            uint16_t f0x6c_16; \
            uint8_t _pad1_0x6e[66]; \
            uint64_t f0xb0_64; \
            uint64_t f0xb8_64; \
            uint8_t _pad1_0xc0[16]; \
            uint64_t f0xd0_64; \
            uint64_t f0xd8_64; \
            uint16_t f0xe0_16; \
            uint8_t _pad1_0xe2[54]; \
            uint32_t f0x118_32; \
            uint8_t _pad1_0x11c[20]; \
            uint64_t f0x130_64; \
            uint8_t _pad1_0x138[32]; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[100]; \
            uint32_t f0x6c_32; \
            uint8_t _pad2_0x70[112]; \
            uint32_t f0xe0_32; \
            uint8_t _pad2_0xe4[122]; \
            uint16_t f0x15e_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[216]; \
            uint64_t f0xe0_64; \
        }; \
    };
struct class_1463b72e0 { union { struct class_1463b72e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b72e0 
#ifdef __cplusplus
int32_t vf1(); int32_t vf3(); struct class_1463b72e0 * ctor(); struct class_1463b72e0 * sub_145bb2d70(struct s_145bb2d70_1 *a2); void * vf2(void *a2); void * vf4(void *a2); void ctor_2(struct s_140083b20_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b72e0) == 352, "");
struct s_1410a9d80_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[364];
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a9d80_32) == 376, "");
#define s_1410a9f00_0 class_1466e56c0

struct class_1463b72e0;
struct class_1466e56b8;
struct class_1466e56c0;
struct s_1400016d0_33;
struct s_1400ea470_0;
struct s_140031a00_38;
struct s_1400016d0_33;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140007210_32;

extern uint32_t g_1498f7ff4;
extern uint32_t g_1498f7ff8;

int32_t sub_1410a9b90(struct s_1410a9b90_0 *a1);
uint64_t sub_1410a9d40(struct s_1410a9d40_0 *a1, uint64_t a2);
int8_t sub_1410a9d80(struct s_1410a9d80_0 *a1, void *a2, float a3, float a4);
void sub_1410aa060(struct s_1410aa060_0 *a1, struct s_1410aa060_1 *a2, void *a3);
uint64_t sub_1410aa230(struct s_1410aa230_0 *a1, uint32_t a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
