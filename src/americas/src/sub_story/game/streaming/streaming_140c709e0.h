#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#define s_140c70a80_33 s_140742230_33
#define s_140c70a80_34 s_140742230_33
#define s_140c71030_32 s_140742230_33
#define s_140c71030_33 s_140742230_33
#define s_140c71100_0 s_140742230_33
#define s_140c71100_1 s_14030c430_0

#define FD_SLOTS_class_1465bca70 \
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
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28; \
    fn_t vf29; \
    fn_t vf30;
struct class_1465bca70_vtbl { FD_SLOTS_class_1465bca70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bca70_vtbl) == 248, "");
#define FD_SLOTS_class_1465b6a90 FD_SLOTS_class_1465bca70
struct class_1465b6a90_vtbl { FD_SLOTS_class_1465b6a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6a90_vtbl) == 248, "");
#define FD_SLOTS_class_1465bd270 FD_SLOTS_class_1465bcd70
struct class_1465bd270_vtbl { FD_SLOTS_class_1465bd270 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd270_vtbl) == 248, "");
#define FD_SLOTS_class_1465b72e0 FD_SLOTS_class_1465bd270
struct class_1465b72e0_vtbl { FD_SLOTS_class_1465b72e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b72e0_vtbl) == 248, "");
#define FD_SLOTS_class_1466415e0 FD_SLOTS_class_146641560
struct class_1466415e0_vtbl { FD_SLOTS_class_1466415e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466415e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465bca70 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466415e0 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[20]; \
            uint32_t f0x38_32; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint64_t f0x90_64;  \
            uint64_t f0x98_64;  \
            uint64_t f0xa0_64;  \
            uint64_t f0xa8_64;  \
            uint64_t f0xb0_64;  \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[104]; \
            uint16_t f0xb8_16; \
        }; \
    };
struct class_1465bca70 { union { struct class_1465bca70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bca70 
#ifdef __cplusplus
float vf6(); int8_t vf12(); struct class_1465bca70 * ctor(struct class_1466415e0 *a2); struct class_1465bca70 * vf0(uint32_t a2); uint64_t sub_1453b0f50(); void ctor_2(); void sub_140ecc560(float a2); void sub_140ecc5b0(struct s_140007b80_0 *a2); void sub_140ecc860(); void sub_1413f60b0(); void sub_14157bf30(); void sub_141672210(); void sub_1452113b0(struct s_145210ab0_2 *a2, uint32_t a3); void vf1(); void vf2(); void vf3(); void vf9(uint128_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bca70) == 186, "");
#define FD_FIELDS_class_1465b6a90 FD_FIELDS_class_1465bca70
struct class_1465b6a90 { union { struct class_1465b6a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b6a90 
#ifdef __cplusplus
struct class_1465b6a90 * ctor(struct class_1466415e0 *a2); struct class_1465b6a90 * vf0(uint32_t a2); uint64_t vf25(); void * vf23(void *a2, uint64_t a3); void vf24(uint32_t a2); void vf27(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6a90) == 186, "");
#define FD_FIELDS_class_1465bd270 FD_FIELDS_class_1465bcd70
struct class_1465bd270 { union { struct class_1465bd270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd270 
#ifdef __cplusplus
struct class_1465bd270 * ctor(struct class_146641680 *a2); struct class_1465bd270 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd270) == 148, "");
#define FD_FIELDS_class_1465b72e0 FD_FIELDS_class_1465bd270
struct class_1465b72e0 { union { struct class_1465b72e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b72e0 
#ifdef __cplusplus
struct class_1465b72e0 * ctor(struct class_146641680 *a2); struct class_1465b72e0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b72e0) == 148, "");
#define FD_FIELDS_class_1466415e0 FD_FIELDS_class_146641560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x48[2]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_1466415e0 { union { struct class_1466415e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466415e0 
#ifdef __cplusplus
struct class_1465b6a90 * vf1(); struct class_1466415e0 * ctor(); struct class_1466415e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466415e0) == 104, "");
struct s_140c70a80_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[6];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c70a80_32) == 96, "");
struct s_140c71100_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c71100_32) == 17, "");
#define s_140c709e0_32 class_146628a10
#define s_140c70f70_32 class_146628a10
#define s_140c713a0_1 class_1466415e0
#define s_140c71030_1 class_146641680
#define s_140c71290_1 class_146641680

struct class_1465b6a90;
struct class_1465b72e0;
struct class_1465bca70;
struct class_1465bcd70;
struct class_1465bd270;
struct class_1466415e0;
struct class_146641680;
struct s_140742230_33;
struct s_14030c430_0;

extern const uint8_t g_1465b6a90[];
extern const uint8_t g_1465b72e0[];
extern const uint8_t g_1465bca70[];
extern const uint8_t g_1465bcd70[];
extern const uint8_t g_1465bd270[];
extern uint64_t g_149a62700;
extern uint64_t g_149e38438;

void sub_140c71100(struct s_140c71100_0 *a1, struct s_140c71100_1 *a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
