#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14066ef00_32 s_1405608c0_32
#define s_14066eff0_2 s_14002b5a0_0

#define FD_SLOTS_class_1465bc570 \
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
struct class_1465bc570_vtbl { FD_SLOTS_class_1465bc570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc570_vtbl) == 248, "");
#define FD_SLOTS_class_146641560 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2;
struct class_146641560_vtbl { FD_SLOTS_class_146641560 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641560_vtbl) == 24, "");
#define FD_SLOTS_class_146641580 FD_SLOTS_class_146641560
struct class_146641580_vtbl { FD_SLOTS_class_146641580 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641580_vtbl) == 24, "");
#define FD_SLOTS_class_146648c70 FD_SLOTS_class_146641580
struct class_146648c70_vtbl { FD_SLOTS_class_146648c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648c70_vtbl) == 24, "");
#define FD_FIELDS_class_1465bc570 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146648c70 *f0x8_p; }; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[24]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint32_t f0x44_32; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[64]; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_1465bc570 { union { struct class_1465bc570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bc570 
#ifdef __cplusplus
float vf5(uint64_t a2, uint8_t a3); float vf9(float a2); int32_t sub_1458ab210(); struct class_1465bc570 * ctor(struct class_146648c70 *a2); struct class_1465bc570 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf3(); void ctor_2(); void sub_14066edc0(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bc570) == 152, "");
#define FD_FIELDS_class_146641560 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64; \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[2]; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[1]; \
            uint16_t f0x3a_16; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint8_t f0x40_8; \
            uint8_t f0x41_8; \
            uint8_t _pad_0x42[2]; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[4]; \
            uint16_t f0x30_16; \
            uint8_t _pad1_0x32[2]; \
            uint64_t f0x34_64; \
            uint64_t f0x3c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[40]; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint8_t _pad2_0x34[4]; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            uint8_t _pad2_0x3c[4]; \
            uint16_t f0x40_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad3_0x8[40]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad4_0x8[56]; \
            uint64_t f0x40_64;  \
        }; \
    };
struct class_146641560 { union { struct class_146641560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641560 
#ifdef __cplusplus
uint128_t sub_14066ef80(uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641560) == 72, "");
#define FD_FIELDS_class_146641580 FD_FIELDS_class_146641560 \
    union { uint32_t f0x48_32; float f0x48_f32; }; \
    uint8_t _pad_0x4c[4];
struct class_146641580 { union { struct class_146641580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641580 
#ifdef __cplusplus
struct class_146641580 * ctor(); struct class_146641580 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641580) == 80, "");
#define FD_FIELDS_class_146648c70 FD_FIELDS_class_146641580
struct class_146648c70 { union { struct class_146648c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648c70 
#ifdef __cplusplus
struct class_1465bd070 * vf1(); struct class_146648c70 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648c70) == 80, "");
#define s_14066edc0_0 class_1465bc570
#define s_14066ef00_0 class_146648c70
#define s_14066ef80_0 class_146648c70

struct class_1465bc570;
struct class_146641560;
struct class_146648c70;
struct s_14002b5a0_0;

float sub_14066ed40(uint32_t a1, void *a2, void *a3);
void sub_14066ef00(struct class_146648c70 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint32_t a8, uint32_t a9, uint64_t a10);
void sub_14066eff0(uint64_t a1, void *a2, struct s_14066eff0_2 *a3);

#ifdef __cplusplus
}
#endif
