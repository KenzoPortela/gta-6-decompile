#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1412ff1d0_33 s_1412ff1d0_32
#define s_1412ffd30_32 s_1412ff1d0_32
#define s_1412ffcc0_32 s_140003730_35
#define s_1412ffcd0_32 s_14005d3e0_34

#define FD_SLOTS_class_1465bf760 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf760_vtbl { FD_SLOTS_class_1465bf760 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf760_vtbl) == 112, "");
#define FD_SLOTS_class_146647c50 FD_SLOTS_class_146647b40
struct class_146647c50_vtbl { FD_SLOTS_class_146647c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647c50_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf760 FD_FIELDS_class_1466c7160
struct class_1465bf760 { union { struct class_1465bf760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf760 
#ifdef __cplusplus
struct class_1465bf760 * ctor(struct class_146647c50 *a2); struct class_1465bf760 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf760) == 1640, "");
#define FD_FIELDS_class_146647c50 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
            uint8_t _pad_0x22[2]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint32_t f0x28_32; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint32_t f0x30_32; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[12]; \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[8]; \
            uint64_t f0x60_64;  \
            uint64_t f0x68_64;  \
            uint8_t _pad_0x70[8]; \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64;  \
            uint8_t f0x88_8; \
            uint8_t _pad_0x89[3]; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            uint64_t f0x90_64;  \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint16_t f0x20_16; \
            uint8_t _pad1_0x22[18]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_146647c50 { union { struct class_146647c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647c50 
#ifdef __cplusplus
struct class_1465bad40 * vf1(); struct class_146647c50 * ctor(); struct class_146647c50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647c50) == 160, "");
struct s_1412ff1d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[8];
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t _pad_0x22[2];
            union { uint32_t f0x24_32; float f0x24_f32; };
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[76];
            uint8_t f0x88_8;
            uint8_t _pad_0x89[3];
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            uint64_t f0x90_64;
            uint8_t f0x98_8;
            uint8_t _pad_0x99[97];
            uint8_t f0xfa_8;
            uint8_t _pad_0xfb[225];
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[180];
            uint8_t f0x29c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ff1d0_32) == 669, "");
#define s_1412ff1d0_0 class_1465bf760
#define s_1412ffd30_0 class_1465bf760

struct class_1465bf760;

void sub_1412ff1d0(struct class_1465bf760 *a1);
uint64_t sub_1412ffcc0(struct class_1465bf760 *a1);
int8_t sub_1412ffcd0(void);
int8_t class_1465bad40__vf16(uint64_t a1, void *a2);
int8_t sub_1412ffd30(struct class_1465bf760 *a1);

#ifdef __cplusplus
}
#endif
