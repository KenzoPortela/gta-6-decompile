#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412389b0_32 s_140001550_32
#define s_1412389b0_33 s_140003a10_33
#define s_1412389b0_34 s_140003fc0_33
#define s_1412389b0_35 s_140003a10_33
#define s_1412389b0_36 s_140003a10_33
#define s_1412389b0_37 s_140003a10_33
#define s_1412389b0_38 s_140003a10_33
#define s_1412389b0_39 s_140003a10_33
#define s_1412389b0_40 s_140003a10_33
#define s_1412389b0_41 s_140003a10_33
#define s_1412389b0_42 s_140003a10_33
#define s_1412389b0_43 s_140003a10_33
#define s_1412389b0_44 s_140003a10_33
#define s_1412389b0_45 s_140003a10_33
#define s_1412389b0_46 s_140003a10_33
#define s_1412389b0_47 s_140003a10_33
#define s_1412389b0_48 s_140003a10_33
#define s_1412389b0_49 s_140003a10_33
#define s_1412389b0_50 s_140003a10_33

#define FD_SLOTS_class_14633f2b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14633f2b0_vtbl { FD_SLOTS_class_14633f2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f2b0_vtbl) == 64, "");
#define FD_FIELDS_class_14633f2b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
            uint64_t f0x18_64; \
            uint16_t f0x20_16; \
            uint8_t f0x22_8; \
            uint8_t f0x23_8; \
            uint8_t f0x24_8; \
            uint32_t f0x25_32; \
            uint8_t _pad_0x29[3]; \
            uint32_t f0x2c_32; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[1]; \
            uint8_t f0x3e_8; \
            uint8_t _pad_0x3f[97]; \
            uint64_t f0xa0_64; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint32_t f0xbc_32; \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint8_t f0xd0_8; \
            uint8_t f0xd1_8; \
            uint8_t _pad_0xd2[2]; \
            uint64_t f0xd4_64; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            uint8_t _pad_0xe4[32]; \
            uint16_t f0x104_16; \
            uint8_t f0x106_8; \
            uint8_t _pad_0x107[1]; \
            uint64_t f0x108_64;  \
            uint8_t _pad_0x110[16]; \
            uint64_t f0x120_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[52]; \
            uint16_t f0x3c_16; \
        }; \
    };
struct class_14633f2b0 { union { struct class_14633f2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f2b0 
#ifdef __cplusplus
int8_t vf7(); struct class_14633f2b0 * ctor(uint64_t a2, uint64_t a3); struct class_14633f2b0 * vf0(uint32_t a2); uint128_t sub_141238f60(); uint128_t sub_141238f90(); void ctor_2(); void sub_141238fc0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f2b0) == 296, "");
struct s_141238f40_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint16_t f0x1c_16;
            uint8_t f0x1e_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6];
            uint64_t f0x6_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238f40_0) == 31, "");
#define s_141238f60_0 class_14633f2b0
#define s_141238f90_0 class_14633f2b0
#define s_141238fc0_0 class_14633f2b0

struct class_14633f2b0;
struct s_141238f40_0;

extern const uint8_t g_14633f2b0[];
extern uint32_t g_147c22884;

int32_t sub_141238f40(struct s_141238f40_0 *a1);

#ifdef __cplusplus
}
#endif
