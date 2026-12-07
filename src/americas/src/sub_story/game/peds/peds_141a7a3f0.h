#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a7a3f0_32 s_1400c7c00_0
#define s_141a7a3f0_34 s_1414d87f0_33
#define s_141a7a4c0_32 s_140001550_32
#define s_141a7a4c0_33 s_140003a10_33
#define s_141a7a4c0_35 s_14039dc10_71
#define s_141a7a4c0_36 s_14039dc10_72
#define s_141a7a4c0_38 s_14001de10_33
#define s_141a7a4c0_39 s_14001bfc0_32
#define s_141a7a4c0_40 s_140051bc0_1
#define s_141a7a4c0_41 s_1401a8010_41
#define s_141a7a4c0_43 s_14001de10_33
#define s_141a7a4c0_45 s_14001de10_33
#define s_141a7a4c0_46 s_140051bc0_1
#define s_141a7a4c0_47 s_140051bc0_1
#define s_141a7a4c0_49 s_14001de10_33
#define s_141a7a4c0_50 s_1401a8010_41
#define s_141a7a4c0_52 s_14001de10_33
#define s_141a7a4c0_53 s_14039dc10_72
#define s_141a7a4c0_55 s_14001de10_33
#define s_141a7a4c0_56 s_14001bfc0_32
#define s_141a7a4c0_57 s_140051bc0_1
#define s_141a7a4c0_59 s_14001de10_33
#define s_141a7a4c0_60 s_14001bfc0_32
#define s_141a7a4c0_61 s_1401a8010_41
#define s_141a7a4c0_63 s_14001de10_33
#define s_141a7a4c0_64 s_14001bfc0_32

#define FD_SLOTS_class_1465e39d0 \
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
    fn_t vf14;
struct class_1465e39d0_vtbl { FD_SLOTS_class_1465e39d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e39d0_vtbl) == 120, "");
#define FD_FIELDS_class_1465e39d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[176]; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            uint8_t f0xc8_8; \
            uint8_t _pad_0xc9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[184]; \
            uint64_t f0xc0_64; \
        }; \
    };
struct class_1465e39d0 { union { struct class_1465e39d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e39d0 
#ifdef __cplusplus
int8_t sub_141a7a4c0(struct class_1466998a0 *a2, struct s_141a7a4c0_2 *a3, float a4); struct class_1465e39d0 * ctor(); struct class_1465e39d0 * deleting_dtor(uint32_t a2); uint64_t vf12(struct s_141a7a3f0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e39d0) == 208, "");
struct s_141a7a3f0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a3f0_1) == 12, "");
struct s_141a7a3f0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a3f0_33) == 56, "");
struct s_141a7a4c0_2 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint64_t f0x3c_64;
    union { uint32_t f0x44_32; float f0x44_f32; };
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
    uint8_t f0x50_8;
    uint8_t f0x51_8;
    uint8_t f0x52_8;
    uint8_t f0x53_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_2) == 84, "");
struct s_141a7a4c0_37 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_37) == 15160, "");
struct s_141a7a4c0_42 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_42) == 15160, "");
struct s_141a7a4c0_44 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_44) == 15160, "");
struct s_141a7a4c0_48 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_48) == 15160, "");
struct s_141a7a4c0_51 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_51) == 15160, "");
struct s_141a7a4c0_54 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_54) == 15160, "");
struct s_141a7a4c0_58 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_58) == 15160, "");
struct s_141a7a4c0_62 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a7a4c0_62) == 15160, "");
#define s_141a7a4c0_0 class_1465e39d0
#define s_141a7a4c0_34 class_146696f80
#define s_141a7a4c0_1 class_146699020

struct class_1465e39d0;
struct class_1466998a0;
struct s_141a7a3f0_1;
struct s_141a7a4c0_2;


#ifdef __cplusplus
}
#endif
