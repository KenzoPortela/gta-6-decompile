#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14162d820_32 s_1400016d0_33
#define s_14162d820_33 s_140080650_33
#define s_14162d820_34 s_14000b5b0_33
#define s_14162d820_36 s_140082c10_34

#define FD_SLOTS_class_1464edae0 \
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
struct class_1464edae0_vtbl { FD_SLOTS_class_1464edae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464edae0_vtbl) == 104, "");
#define FD_SLOTS_class_14651ef50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651ef50_vtbl { FD_SLOTS_class_14651ef50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef50_vtbl) == 32, "");
#define FD_FIELDS_class_1464edae0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t f0x26_8; \
            uint8_t f0x27_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_1464edae0 { union { struct class_1464edae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464edae0 
#ifdef __cplusplus
uint64_t vf10(struct s_14162d820_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464edae0) == 40, "");
#define FD_FIELDS_class_14651ef50 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[48]; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t _pad_0x45[1547]; \
            uint32_t f0x650_32; \
            uint8_t _pad_0x654[12]; \
            uint32_t f0x660_32; \
            uint32_t f0x664_32; \
            uint32_t f0x668_32; \
            uint8_t _pad_0x66c[4]; \
            uint32_t f0x670_32; \
            uint32_t f0x674_32; \
            uint32_t f0x678_32; \
            uint32_t f0x67c_32; \
            uint32_t f0x680_32; \
            uint32_t f0x684_32; \
            uint32_t f0x688_32; \
            uint8_t _pad_0x68c[4]; \
            uint32_t f0x690_32; \
            uint8_t _pad_0x694[4]; \
            uint32_t f0x698_32; \
            uint8_t _pad_0x69c[32]; \
            uint64_t f0x6bc_64; \
            uint32_t f0x6c4_32; \
            uint8_t _pad_0x6c8[392]; \
            uint64_t f0x850_64; \
            uint32_t f0x858_32; \
            uint8_t _pad_0x85c[84]; \
            uint32_t f0x8b0_32; \
            uint8_t _pad_0x8b4[60]; \
            uint64_t f0x8f0_64;  \
            uint8_t _pad_0x8f8[616]; \
            uint32_t f0xb60_32; \
            union { uint32_t f0xb64_32; float f0xb64_f32; }; \
            uint32_t f0xb68_32; \
            uint32_t f0xb6c_32; \
            uint32_t f0xb70_32; \
            uint32_t f0xb74_32; \
            uint8_t f0xb78_8; \
            uint8_t f0xb79_8; \
            uint8_t f0xb7a_8; \
            uint8_t f0xb7b_8; \
            uint64_t f0xb7c_64; \
            uint32_t f0xb84_32; \
            uint32_t f0xb88_32; \
            uint32_t f0xb8c_32; \
            uint8_t _pad_0xb90[8]; \
            uint32_t f0xb98_32; \
            uint8_t _pad_0xb9c[4]; \
            uint64_t f0xba0_64;  \
            uint32_t f0xba8_32; \
            uint8_t f0xbac_8; \
            uint8_t _pad_0xbad[139]; \
            uint32_t f0xc38_32; \
            uint8_t f0xc3c_8; \
            uint8_t _pad_0xc3d[11]; \
            uint32_t f0xc48_32; \
            uint8_t _pad_0xc4c[132]; \
            uint64_t f0xcd0_64; \
            uint64_t f0xcd8_64; \
            uint8_t _pad_0xce0[1]; \
            uint8_t f0xce1_8; \
            uint8_t f0xce2_8; \
            uint8_t _pad_0xce3[1]; \
            uint32_t f0xce4_32; \
            uint32_t f0xce8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1640]; \
            uint64_t f0x670_64; \
            uint8_t _pad1_0x678[1280]; \
            uint16_t f0xb78_16; \
            uint8_t _pad1_0xb7a[10]; \
            uint64_t f0xb84_64; \
            uint8_t _pad1_0xb8c[339]; \
            uint32_t f0xcdf_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[3289]; \
            uint16_t f0xce1_16; \
        }; \
    };
struct class_14651ef50 { union { struct class_14651ef50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ef50 
#ifdef __cplusplus
struct class_14651ef50 * ctor(); struct class_14651ef50 * vf0(uint32_t a2); uint64_t vf1(); void sub_1439a12f0(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef50) == 3308, "");
struct s_14162d820_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d820_1) == 88, "");
struct s_14162d820_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[47];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[172];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[3];
    uint8_t f0x113_8;
    uint32_t f0x114_32;
    uint32_t f0x118_32;
    union { uint32_t f0x11c_32; float f0x11c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162d820_35) == 288, "");

struct class_1464edae0;
struct s_14162d820_1;


#ifdef __cplusplus
}
#endif
