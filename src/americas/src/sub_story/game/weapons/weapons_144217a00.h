#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1408e9f90.h"
#define s_144217a20_32 s_140742230_33
#define s_144217a20_33 s_140742230_33
#define s_1442180f0_32 s_144217f90_32
#define s_1442181a0_32 s_144217f90_32
#define s_144218200_32 s_144217f90_32
#define s_144218260_32 s_144217f90_32
#define s_144218260_33 s_14031f560_33

#define FD_SLOTS_class_1465bce70 \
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
struct class_1465bce70_vtbl { FD_SLOTS_class_1465bce70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bce70_vtbl) == 248, "");
#define FD_SLOTS_class_1465bd370 FD_SLOTS_class_1465bce70
struct class_1465bd370_vtbl { FD_SLOTS_class_1465bd370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd370_vtbl) == 248, "");
#define FD_SLOTS_class_1465b73e0 FD_SLOTS_class_1465bd370
struct class_1465b73e0_vtbl { FD_SLOTS_class_1465b73e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b73e0_vtbl) == 248, "");
#define FD_SLOTS_class_1466416e0 FD_SLOTS_class_146641680
struct class_1466416e0_vtbl { FD_SLOTS_class_1466416e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466416e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465bce70 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1466416e0 *f0x8_p; }; \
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
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64;  \
            uint64_t f0x70_64; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint64_t f0x88_64;  \
            uint8_t f0x90_8; \
            uint8_t f0x91_8; \
            uint8_t f0x92_8; \
            uint8_t f0x93_8; \
            uint8_t _pad_0x94[4]; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[64]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[64]; \
            uint16_t f0x90_16; \
            uint8_t _pad1_0x92[6]; \
            uint64_t f0x98_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[136]; \
            uint32_t f0x90_32; \
        }; \
    };
struct class_1465bce70 { union { struct class_1465bce70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bce70 
#ifdef __cplusplus
float vf5(uint64_t a2, uint8_t a3); int64_t sub_144217e60(float a2); int64_t sub_144217e60(float a2, uint64_t x1); int8_t sub_1442180f0(); struct class_1465bce70 * ctor_2(struct class_1466416e0 *a2); struct class_1465bce70 * vf0(uint32_t a2); uint64_t sub_144217f80(); uint64_t sub_144217f90(); uint64_t sub_1442181a0(); uint64_t sub_144218200(); uint64_t sub_144218340(); uint64_t vf1(); uint64_t vf2(); uint64_t vf3(); uint64_t vf4(); uint64_t vf9(uint128_t a2); void ctor(); void sub_144217ea0(uint8_t a2); void sub_144218260();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bce70) == 160, "");
#define FD_FIELDS_class_1465bd370 FD_FIELDS_class_1465bce70
struct class_1465bd370 { union { struct class_1465bd370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bd370 
#ifdef __cplusplus
struct class_1465bd370 * ctor(struct class_1466416e0 *a2); struct class_1465bd370 * vf0(uint32_t a2); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bd370) == 160, "");
#define FD_FIELDS_class_1465b73e0 FD_FIELDS_class_1465bd370
struct class_1465b73e0 { union { struct class_1465b73e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b73e0 
#ifdef __cplusplus
struct class_1465b73e0 * ctor(struct class_1466416e0 *a2); struct class_1465b73e0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b73e0) == 160, "");
#define FD_FIELDS_class_1466416e0 FD_FIELDS_class_146641680 \
    uint64_t f0x90_64;  \
    uint8_t _pad_0x98[8];
struct class_1466416e0 { union { struct class_1466416e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466416e0 
#ifdef __cplusplus
struct class_1465b73e0 * vf1(); struct class_1466416e0 * ctor(); struct class_1466416e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466416e0) == 160, "");
struct s_144217f90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[12];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[36];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[3];
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[15];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144217f90_32) == 152, "");
#define s_144217e60_0 class_1465bce70
#define s_144217ea0_0 class_1465bce70
#define s_144217f90_0 class_1465bce70
#define s_1442180f0_0 class_1465bce70
#define s_1442181a0_0 class_1465bce70
#define s_144218200_0 class_1465bce70
#define s_144218260_0 class_1465bce70
#define s_144218340_0 class_1465bce70
#define s_144217af0_32 class_146628a10
#define s_144218480_32 class_146628a10
#define s_144218550_32 class_146628a10
#define s_144217a20_1 class_1466416e0
#define s_144217ea0_32 class_1466416e0
#define s_144218340_32 class_1466416e0
#define s_144218620_1 class_1466416e0

struct class_1465b73e0;
struct class_1465bce70;
struct class_1465bd370;
struct class_1466416e0;

extern const uint8_t g_1465b73e0[];
extern const uint8_t g_1465bce70[];
extern const uint8_t g_1465bd370[];

void sub_144218390(struct class_1465bd370 *a1);

#ifdef __cplusplus
}
#endif
