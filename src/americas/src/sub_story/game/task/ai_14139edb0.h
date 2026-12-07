#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_14139f0c0_32 s_1400016d0_33
#define s_14139f0c0_35 s_140148d10_103
#define s_14139f240_32 s_140211a60_33

#define FD_SLOTS_class_14652e0f0 FD_SLOTS_class_1463fa7c0
struct class_14652e0f0_vtbl { FD_SLOTS_class_14652e0f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652e0f0_vtbl) == 1056, "");
#define FD_SLOTS_class_1465f6450 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465f6450_vtbl { FD_SLOTS_class_1465f6450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6450_vtbl) == 24, "");
#define FD_FIELDS_class_14652e0f0 FD_FIELDS_class_1463fa7c0
struct class_14652e0f0 {
    union {
        struct __attribute__((packed)) { union { struct class_14652e0f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652e0f0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf32(uint64_t a2, struct s_1400189b0_35 *a3); struct class_14652e0f0 * ctor(struct s_1400016d0_33 *a2); struct class_14652e0f0 * deleting_dtor(uint32_t a2); struct class_14652e0f0 * vf4(); uint64_t vf31(); uint64_t vf5(struct s_14003d350_38 *a2); uint64_t vf60(uint64_t a2, uint64_t a3, uint64_t a4); uint64_t vf94(); uint64_t vf95(); void vf126(); void vf59(uint64_t a2, struct s_143b7e8e0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652e0f0) == 2936, "");
#define FD_FIELDS_class_1465f6450 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[47]; \
            uint64_t f0x40_64;  \
            uint8_t _pad_0x48[24]; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            uint32_t f0x80_32; \
            uint8_t f0x84_8; \
            uint8_t f0x85_8; \
            uint8_t _pad_0x86[2]; \
            uint32_t f0x88_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[124]; \
            uint16_t f0x84_16; \
        }; \
    };
struct class_1465f6450 { union { struct class_1465f6450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6450 
#ifdef __cplusplus
struct class_1465f6450 * ctor(float a2); struct class_1465f6450 * deleting_dtor(uint32_t a2); void dtor(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6450) == 140, "");
struct s_14139f0c0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139f0c0_33) == 32, "");
struct s_14139f0c0_34 {
    uint8_t _pad_0x0[4104];
    uint64_t f0x1008_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139f0c0_34) == 4112, "");
#define s_14139f0c0_0 class_1464770c0
#define s_14139f240_0 class_14652e0f0
#define s_14139f3c0_0 class_14652e0f0
#define s_14139edb0_32 class_146628a10

struct class_1464770c0;
struct class_14652e0f0;

void sub_14139f0c0(struct class_1464770c0 *a1);
void sub_14139f240(struct class_14652e0f0 *a1);
void sub_14139f3c0(struct class_14652e0f0 *a1);

#ifdef __cplusplus
}
#endif
