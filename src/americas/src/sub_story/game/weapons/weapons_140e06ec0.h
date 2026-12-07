#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_140e06f70_33 s_140e06f70_32
#define s_140e07370_32 s_140e06f70_32
#define s_140e07540_0 s_140051d40_34
#define s_140e07570_32 s_14005b270_35

#define FD_SLOTS_class_1465be0a0 FD_SLOTS_class_1466c7160 \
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
struct class_1465be0a0_vtbl { FD_SLOTS_class_1465be0a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be0a0_vtbl) == 112, "");
#define FD_SLOTS_class_146646980 FD_SLOTS_class_146647b40
struct class_146646980_vtbl { FD_SLOTS_class_146646980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646980_vtbl) == 32, "");
#define FD_FIELDS_class_1465be0a0 FD_FIELDS_class_1466c7160
struct class_1465be0a0 { union { struct class_1465be0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be0a0 
#ifdef __cplusplus
struct class_1465be0a0 * ctor(struct class_146646980 *a2); struct class_1465be0a0 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be0a0) == 1640, "");
#define FD_FIELDS_class_146646980 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[2]; \
            uint32_t f0x3c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[40]; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_146646980 { union { struct class_146646980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646980 
#ifdef __cplusplus
struct class_1465b9310 * vf1(); struct class_146646980 * ctor(); struct class_146646980 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646980) == 64, "");
struct s_140e06f70_32 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
    uint8_t f0x39_8;
    uint8_t _pad_0x3a[418];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[180];
    uint8_t f0x29c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e06f70_32) == 669, "");
struct s_140e07370_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e07370_1) == 44, "");
#define s_140e06f70_0 class_1465be0a0
#define s_140e07370_0 class_1465be0a0
#define s_140e07320_0 class_146646980

struct class_1465be0a0;
struct class_146646980;
struct s_140e07370_1;
struct s_140051d40_34;

void sub_140e06f70(struct class_1465be0a0 *a1);
void *sub_140e07320(struct class_146646980 *a1);
void sub_140e07370(struct class_1465be0a0 *a1, struct s_140e07370_1 *a2, struct s_140e07540_0 *a3, float a4, uint8_t a5);
int8_t sub_140e07540(struct s_140e07540_0 *a1);
int8_t sub_140e07570(uint32_t a1);

#ifdef __cplusplus
}
#endif
