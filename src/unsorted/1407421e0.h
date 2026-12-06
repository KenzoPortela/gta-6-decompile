#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140742230_32 s_1400bd5f0_0
#define s_140742230_34 s_140742230_33

#define FD_SLOTS_class_1465b86b0 \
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
    fn_t vf19;
struct class_1465b86b0_vtbl { FD_SLOTS_class_1465b86b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b86b0_vtbl) == 160, "");
#define FD_SLOTS_class_146646680 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146646680_vtbl { FD_SLOTS_class_146646680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646680_vtbl) == 24, "");
#define FD_FIELDS_class_1465b86b0 \
    union { uint64_t f0x8_64; struct class_146646680 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;  \
    uint8_t f0x50_8; \
    uint8_t f0x51_8; \
    uint8_t f0x52_8; \
    uint8_t _pad_0x53[5];
struct class_1465b86b0 { union { struct class_1465b86b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b86b0 
#ifdef __cplusplus
int32_t vf16(uint64_t a2); int8_t vf10(uint8_t a2); int8_t vf5(); struct class_1465b86b0 * ctor(struct class_146646680 *a2); struct class_1465b86b0 * ctor_2(struct class_146646680 *a2); struct class_1465b86b0 * deleting_dtor(uint32_t a2); uint64_t sub_141992fd0(uint64_t a2, uint64_t a3); uint64_t vf12(struct s_140004ce0_1 *a2); uint64_t vf13(struct s_140014c20_0 *a2); uint64_t vf18(uint64_t a2, uint64_t a3); void dtor(); void sub_14422d670(uint64_t a2, uint64_t a3); void vf15(uint64_t a2); void vf2(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b86b0) == 88, "");
#define FD_FIELDS_class_146646680 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
            uint64_t f0x20_64; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64; \
            uint64_t f0x40_64;  \
            uint16_t f0x48_16; \
            uint16_t f0x4a_16; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64; \
            uint32_t f0x60_32; \
            uint8_t _pad_0x64[4]; \
            uint8_t f0x68_8; \
            uint8_t _pad_0x69[7]; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[114]; \
            uint16_t f0x7a_16; \
        }; \
    };
struct class_146646680 { union { struct class_146646680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646680 
#ifdef __cplusplus
struct class_1465b86b0 * vf2(); struct class_146646680 * ctor(); struct class_146646680 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646680) == 128, "");
struct s_140742230_33 {
    uint8_t _pad_0x0[132];
    uint16_t f0x84_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140742230_33) == 134, "");
#define s_140742230_1 class_146646680

struct class_1465b86b0;
struct class_146646680;

extern const uint8_t g_1465b86b0[];


#ifdef __cplusplus
}
#endif
