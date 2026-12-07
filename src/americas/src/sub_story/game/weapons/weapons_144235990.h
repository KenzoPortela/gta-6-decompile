#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_144235cf0_0 s_140007f80_0
#define s_144235cf0_33 s_140309be0_32
#define s_144235cf0_32 s_14422eab0_32
#define s_144236980_33 s_14422eab0_32
#define s_144235990_32 s_1421d0cf0_398
#define s_144236670_1 s_140005a50_0
#define s_1442367d0_2 s_140026960_0

#define FD_SLOTS_class_1465be030 FD_SLOTS_class_1466c7160 \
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
struct class_1465be030_vtbl { FD_SLOTS_class_1465be030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be030_vtbl) == 112, "");
#define FD_SLOTS_class_1465b92a0 FD_SLOTS_class_1465be030
struct class_1465b92a0_vtbl { FD_SLOTS_class_1465b92a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b92a0_vtbl) == 112, "");
#define FD_SLOTS_class_146646960 FD_SLOTS_class_146647b40
struct class_146646960_vtbl { FD_SLOTS_class_146646960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646960_vtbl) == 32, "");
#define FD_FIELDS_class_1465be030 FD_FIELDS_class_1466c7160
struct class_1465be030 { union { struct class_1465be030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be030 
#ifdef __cplusplus
struct class_1465be030 * ctor(struct class_146646960 *a2); struct class_1465be030 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void sub_144235d60(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be030) == 1640, "");
#define FD_FIELDS_class_1465b92a0 FD_FIELDS_class_1465be030
struct class_1465b92a0 { union { struct class_1465b92a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b92a0 
#ifdef __cplusplus
struct class_1465b92a0 * ctor(struct class_146646960 *a2); struct class_1465b92a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b92a0) == 1640, "");
#define FD_FIELDS_class_146646960 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            uint32_t f0x70_32; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint8_t f0x7c_8; \
            uint8_t f0x7d_8; \
            uint8_t f0x7e_8; \
            uint8_t f0x7f_8; \
            uint64_t f0x80_64;  \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[92]; \
            uint64_t f0x6c_64; \
            uint64_t f0x74_64; \
        }; \
    };
struct class_146646960 { union { struct class_146646960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646960 
#ifdef __cplusplus
struct class_1465b92a0 * vf1(); struct class_146646960 * ctor(); struct class_146646960 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646960) == 144, "");
struct s_144236980_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[88];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[360];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144236980_32) == 488, "");
#define s_144235d60_0 class_1465be030
#define s_144235f30_0 class_1465be030
#define s_144236120_0 class_1465be030
#define s_144236250_0 class_1465be030
#define s_144236420_0 class_1465be030
#define s_1442367d0_0 class_1465be030
#define s_144236980_0 class_1465be030
#define s_144235ae0_32 class_146628a10
#define s_144236c30_32 class_146628a10
#define s_144235d60_32 class_146646960
#define s_144235f30_32 class_146646960
#define s_144236120_32 class_146646960
#define s_144236250_32 class_146646960
#define s_144236420_32 class_146646960
#define s_1442367d0_32 class_146646960

struct class_1465b92a0;
struct class_1465be030;
struct class_146646960;
struct s_140005a50_0;
struct s_140026960_0;

extern const uint8_t g_1465b92a0[];
extern const uint8_t g_1465be030[];

void sub_144235cf0(struct class_1465be030 *a1);
void sub_144235f30(struct class_1465be030 *a1, struct s_1442367d0_2 *a2);
void sub_144236120(struct class_1465be030 *a1);
void sub_144236250(struct class_1465be030 *a1, struct s_1442367d0_2 *a2);
void sub_1442363b0(void *a1, void *a2, void *a3, void *a4);
void sub_144236420(struct class_1465be030 *a1, void *a2, void *a3, void *a4);
void sub_144236670(struct class_146646960 *a1, struct s_144236670_1 *a2, void *a3, void *a4);
uint64_t sub_1442367d0(struct class_1465be030 *a1, void *a2, struct s_1442367d0_2 *a3);
void sub_144236980(struct class_1465be030 *a1);

#ifdef __cplusplus
}
#endif
