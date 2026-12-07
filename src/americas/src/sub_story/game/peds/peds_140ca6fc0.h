#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_140ca7130_0 s_140ca7070_32
#define s_140ca7180_35 s_140ca7070_32
#define s_140ca7490_35 s_140ca7070_32
#define s_140ca7070_33 s_1403113f0_0
#define s_140ca7180_32 s_140221a80_32
#define s_140ca7180_33 s_140183fc0_32
#define s_140ca7180_34 s_140225460_33
#define s_140ca7180_36 s_140a16620_34
#define s_140ca7180_37 s_1400f3720_51
#define s_140ca7280_32 s_140183fc0_32
#define s_140ca7490_32 s_1403573d0_32
#define s_140ca7490_33 s_140003fc0_36
#define s_140ca7490_34 s_140049ac0_43

#define FD_SLOTS_class_1465c02c0 FD_SLOTS_class_1466c7160 \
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
struct class_1465c02c0_vtbl { FD_SLOTS_class_1465c02c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c02c0_vtbl) == 112, "");
#define FD_SLOTS_class_1465bdc50 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1465bdc50_vtbl { FD_SLOTS_class_1465bdc50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdc50_vtbl) == 40, "");
#define FD_SLOTS_class_146648120 FD_SLOTS_class_146647b40
struct class_146648120_vtbl { FD_SLOTS_class_146648120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648120_vtbl) == 32, "");
#define FD_FIELDS_class_1465c02c0 FD_FIELDS_class_1466c7160
struct class_1465c02c0 { union { struct class_1465c02c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c02c0 
#ifdef __cplusplus
struct class_1465c02c0 * ctor(struct class_146648120 *a2); struct class_1465c02c0 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c02c0) == 1640, "");
#define FD_FIELDS_class_1465bdc50 \
    uint8_t _pad_0x8[72]; \
    union { uint32_t f0x50_32; float f0x50_f32; }; \
    union { uint32_t f0x54_32; float f0x54_f32; }; \
    uint8_t _pad_0x58[8];
struct class_1465bdc50 { union { struct class_1465bdc50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bdc50 
#ifdef __cplusplus
float vf3(float a2); int8_t vf4(); struct class_1465bdc50 * ctor(void *a2, void *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bdc50) == 96, "");
#define FD_FIELDS_class_146648120 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint64_t f0x18_64;  \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[3]; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t _pad_0x5c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
            uint8_t _pad1_0x18[60]; \
            uint64_t f0x54_64; \
        }; \
    };
struct class_146648120 { union { struct class_146648120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648120 
#ifdef __cplusplus
struct class_1465bb640 * vf1(); struct class_146648120 * ctor(); struct class_146648120 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648120) == 96, "");
struct s_140ca7070_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
    uint8_t _pad_0x51[3];
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[384];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[1188];
    uint8_t f0x68c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca7070_32) == 1677, "");
#define s_140ca7070_0 class_1465c02c0
#define s_140ca7180_0 class_1465c02c0
#define s_140ca7280_0 class_1465c02c0
#define s_140ca7490_0 class_1465c02c0

struct class_1465bdc50;
struct class_1465c02c0;
struct s_140ca7070_32;

void sub_140ca7070(struct class_1465c02c0 *a1);
int8_t sub_140ca7130(struct s_140ca7130_0 *a1);
void sub_140ca7180(struct class_1465c02c0 *a1);
void sub_140ca7280(struct class_1465c02c0 *a1);
void sub_140ca7470(void *a1, void *a2);
void sub_140ca7490(struct class_1465c02c0 *a1);

#ifdef __cplusplus
}
#endif
