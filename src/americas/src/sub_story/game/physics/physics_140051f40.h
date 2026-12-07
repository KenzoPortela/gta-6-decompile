#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#define s_140051f40_35 s_14000b830_32
#define s_140051f40_38 s_140051f40_37

#define FD_SLOTS_class_14633b850 FD_SLOTS_class_14633b830
struct class_14633b850_vtbl { FD_SLOTS_class_14633b850 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633b850_vtbl) == 32, "");
#define FD_SLOTS_class_14667a2e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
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
    fn_t vf16__purecall; \
    fn_t vf17__purecall;
struct class_14667a2e0_vtbl { FD_SLOTS_class_14667a2e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667a2e0_vtbl) == 144, "");
#define FD_SLOTS_class_14633b870 FD_SLOTS_class_14667a2e0
struct class_14633b870_vtbl { FD_SLOTS_class_14633b870 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633b870_vtbl) == 144, "");
#define FD_FIELDS_class_14633b850 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[37]; \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[180]; \
            uint8_t f0xf4_8; \
            uint8_t _pad_0xf5[3]; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[7]; \
            uint16_t f0x104_16; \
            uint8_t _pad_0x106[5]; \
            uint8_t f0x10b_8; \
            uint8_t _pad_0x10c[4]; \
            uint64_t f0x110_64;  \
            uint64_t f0x118_64;  \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64; \
            uint64_t f0x130_64; \
            uint32_t f0x138_32; \
            uint8_t _pad_0x13c[8]; \
            uint32_t f0x144_32; \
            uint64_t f0x148_64; \
            uint64_t f0x150_64; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[8]; \
            uint32_t f0x164_32; \
            uint64_t f0x168_64; \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[8]; \
            uint32_t f0x184_32; \
            uint8_t _pad_0x188[16]; \
            uint64_t f0x198_64; \
            uint8_t f0x1a0_8; \
            uint8_t _pad_0x1a1[7]; \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint64_t f0x1b0_64; \
            uint64_t f0x1b8_64;  \
            uint32_t f0x1c0_32; \
            uint8_t f0x1c4_8; \
            uint8_t f0x1c5_8; \
            uint8_t f0x1c6_8; \
            uint8_t _pad_0x1c7[1]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[429]; \
            uint64_t f0x1c0_64; \
        }; \
    };
struct class_14633b850 { union { struct class_14633b850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633b850 
#ifdef __cplusplus
struct class_14633b850 * ctor(void *a2, struct class_14633c050 *a3); struct class_14633b850 * vf0(uint32_t a2); void vf3(uint8_t a2, uint64_t a3, struct s_140051f40_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633b850) == 456, "");
#define FD_FIELDS_class_14667a2e0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[3]; \
            uint8_t f0x27_8; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[3]; \
            uint32_t f0x2c_32; \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
            uint8_t f0x34_8; \
            uint8_t _pad_0x35[3]; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[2]; \
            uint32_t f0x3c_32; \
            uint8_t f0x40_8; \
            uint8_t _pad_0x41[1]; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
            uint64_t f0x48_64;  \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint8_t _pad_0x54[4]; \
            uint8_t f0x58_8; \
            uint8_t _pad_0x59[743]; \
            uint8_t f0x340_8; \
            uint8_t _pad_0x341[7]; \
            uint8_t f0x348_8; \
            uint8_t _pad_0x349[7]; \
            uint32_t f0x350_32; \
            uint32_t f0x354_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[24]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint16_t f0x38_16; \
            uint8_t _pad1_0x3a[6]; \
            uint16_t f0x40_16; \
            uint8_t _pad1_0x42[14]; \
            uint32_t f0x50_32; \
            uint8_t _pad1_0x54[4]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[744]; \
            uint64_t f0x348_64;  \
            uint64_t f0x350_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[32]; \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint32_t f0x38_32; \
            uint8_t _pad2_0x3c[4]; \
            uint32_t f0x40_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[48]; \
            union { uint64_t f0x38_64; struct class_14667a918 *f0x38_p; }; \
        }; \
    };
struct class_14667a2e0 { union { struct class_14667a2e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667a2e0 
#ifdef __cplusplus
int32_t vf12(void *a2); int32_t vf13(void *a2, void *a3); int32_t vf15(struct s_1400092e0_2 *a2, void *a3, uint32_t a4, uint64_t a5); int32_t vf3(void *a2); int32_t vf9(struct s_140052c00_37 *a2, uint64_t a3, void *a4); int8_t sub_142ba9570(uint32_t a2); int8_t sub_142ba9610(uint32_t a2); int8_t sub_1447a9450(void *a2, struct s_140489770_32 *a3); int8_t vf1(); struct class_14667a2e0 * ctor(void *a2); struct class_14667a2e0 * ctor_2(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667a2e0) == 856, "");
#define FD_FIELDS_class_14633b870 FD_FIELDS_class_14667a2e0
struct class_14633b870 { union { struct class_14633b870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633b870 
#ifdef __cplusplus
int8_t vf5(); struct class_14633b870 * ctor(void *a2, struct s_142ba8e40_2 *a3); struct class_14633b870 * ctor_2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633b870) == 856, "");
struct s_140051f40_3 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[15];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051f40_3) == 40, "");
struct s_140051f40_32 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051f40_32) == 152, "");
struct s_140051f40_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051f40_33) == 160, "");
struct s_140051f40_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051f40_34) == 27, "");
struct s_140051f40_36 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051f40_36) == 136, "");
struct s_140051f40_37 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051f40_37) == 136, "");
struct s_140051f40_39 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140051f40_39) == 152, "");

struct class_14633b850;
struct s_140051f40_3;

extern const uint8_t g_14633b870[];
extern const uint8_t g_14633d090[];
extern const uint8_t g_14633d120[];
extern const uint8_t g_14633d1b0[];
extern const uint8_t g_14633dfe4[];
extern uint64_t g_147c17a00;
extern uint8_t g_1499a9fe8;


#ifdef __cplusplus
}
#endif
