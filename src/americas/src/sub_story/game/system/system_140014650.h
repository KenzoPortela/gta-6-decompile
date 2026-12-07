#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"

#define FD_SLOTS_class_14655f280 FD_SLOTS_class_14655f210
struct class_14655f280_vtbl { FD_SLOTS_class_14655f280 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f280_vtbl) == 112, "");
#define FD_SLOTS_class_14669ee78 FD_SLOTS_class_146209118 \
    fn_t vf1;
#define FD_SLOTS_class_1465a3000 FD_SLOTS_class_14669ee78 \
    fn_t vf2;
struct class_1465a3000_vtbl { FD_SLOTS_class_1465a3000 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3000_vtbl) == 24, "");
#define FD_FIELDS_class_14655f280 FD_FIELDS_class_14655f210
struct class_14655f280 { union { struct class_14655f280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f280 
#ifdef __cplusplus
int32_t vf13(); int32_t vf9(uint32_t a2, uint32_t a3); int8_t vf5(); int8_t vf8(uint32_t a2, uint32_t a3); struct class_14655f280 * ctor(void *a2); struct class_14655f280 * ctor_2(struct class_14655f280 *a2); struct class_14655f280 * ctor_3(); struct class_14655f280 * deleting_dtor(uint32_t a2); struct class_14655f280 * vf3(); uint64_t vf10(fn_t a2, uint64_t a3, uint8_t a4); uint64_t vf12(); uint64_t vf2(); void dtor(); void vf7(struct s_140075a70_38 *a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f280) == 408, "");
#define FD_FIELDS_class_14669ee78 FD_FIELDS_class_146209118
#define FD_FIELDS_class_1465a3000 FD_FIELDS_class_14669ee78
struct class_1465a3000 { union { struct class_1465a3000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a3000 
#ifdef __cplusplus
struct class_1465a3000 * ctor(void *a2); struct class_1465a3000 * ctor_2(); struct class_1465a3000 * ctor_3(struct class_1465a3000 *a2); struct class_1465a3000 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a3000) == 408, "");
struct s_140014650_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[8];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            union { uint32_t f0x30_32; float f0x30_f32; };
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint8_t f0x5c_8;
            uint8_t f0x5d_8;
            uint8_t f0x5e_8;
            uint8_t f0x5f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[56];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[24];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[94];
            uint16_t f0x5e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014650_0) == 96, "");
struct s_140014650_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014650_2) == 64, "");
struct s_140014650_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014650_34) == 40, "");
struct s_140014650_35 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140014650_35) == 80, "");
#define s_140014650_32 class_14655f280
#define s_140014650_33 class_1465a3000

struct s_140014650_0;
struct s_140014650_2;

extern uint32_t g_1498fb090;
extern uint32_t g_1498fb098;

void sub_140014650(struct s_140014650_0 *a1, float a2, struct s_140014650_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
