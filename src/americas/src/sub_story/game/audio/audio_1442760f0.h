#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1442763e0_0 s_140007f80_0
#define s_1442763e0_32 s_140309be0_32
#define s_144276780_0 s_140e075a0_0
#define s_144276780_33 s_140e075a0_32
#define s_1442763e0_33 s_1407fe150_1
#define s_144276780_32 s_1442605d0_32

#define FD_SLOTS_class_1465bfed0 FD_SLOTS_class_1466c7160 \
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
    fn_t vf13;
struct class_1465bfed0_vtbl { FD_SLOTS_class_1465bfed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfed0_vtbl) == 112, "");
#define FD_SLOTS_class_1465bb2f0 FD_SLOTS_class_1465bfed0
struct class_1465bb2f0_vtbl { FD_SLOTS_class_1465bb2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb2f0_vtbl) == 112, "");
#define FD_SLOTS_class_146648040 FD_SLOTS_class_146647b40
struct class_146648040_vtbl { FD_SLOTS_class_146648040 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648040_vtbl) == 32, "");
#define FD_FIELDS_class_1465bfed0 FD_FIELDS_class_1466c7160
struct class_1465bfed0 { union { struct class_1465bfed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bfed0 
#ifdef __cplusplus
struct class_1465bfed0 * ctor(struct class_146648040 *a2); struct class_1465bfed0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bfed0) == 1640, "");
#define FD_FIELDS_class_1465bb2f0 FD_FIELDS_class_1465bfed0
struct class_1465bb2f0 { union { struct class_1465bb2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb2f0 
#ifdef __cplusplus
struct class_1465bb2f0 * ctor(struct class_146648040 *a2); struct class_1465bb2f0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb2f0) == 1640, "");
#define FD_FIELDS_class_146648040 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint8_t _pad_0x40[16]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t _pad_0x58[8]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint8_t _pad_0x68[8]; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t _pad_0x79[3]; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            uint8_t _pad_0x84[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[108]; \
            uint64_t f0x7c_64; \
        }; \
    };
struct class_146648040 { union { struct class_146648040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648040 
#ifdef __cplusplus
struct class_1465bb2f0 * vf1(); struct class_146648040 * ctor(); struct class_146648040 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648040) == 144, "");
#define s_144276490_0 class_1465bfed0
#define s_1442761f0_32 class_146628a10
#define s_144276a50_32 class_146628a10
#define s_144276490_32 class_146648040

struct class_1465bb2f0;
struct class_1465bfed0;
struct class_146648040;

extern const uint8_t g_1465bb2f0[];
extern const uint8_t g_1465bfed0[];

void sub_1442763e0(struct class_1465bfed0 *a1);
void sub_144276490(struct class_1465bfed0 *a1);
void sub_144276780(struct class_1465bfed0 *a1);

#ifdef __cplusplus
}
#endif
