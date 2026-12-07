#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_1411c0fe0_33 s_1400016d0_33
#define s_1411c0da0_32 s_1411c0cd0_32
#define s_1411c11c0_32 s_1411c0cd0_32
#define s_1411c12a0_33 s_1411c0cd0_32
#define s_1411c0da0_34 s_14013d540_33
#define s_1411c0fe0_32 s_1401a8010_52
#define s_1411c0fe0_34 s_140006c10_32
#define s_1411c11c0_34 s_1411c1100_32
#define s_1411c12a0_32 s_1411c1100_32
#define s_1411c11c0_35 s_14003d350_38

#define FD_SLOTS_class_1465bf1b0 FD_SLOTS_class_1466c7160 \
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
struct class_1465bf1b0_vtbl { FD_SLOTS_class_1465bf1b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf1b0_vtbl) == 112, "");
#define FD_SLOTS_class_1466474e0 FD_SLOTS_class_146647b40
struct class_1466474e0_vtbl { FD_SLOTS_class_1466474e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466474e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf1b0 FD_FIELDS_class_1466c7160
struct class_1465bf1b0 { union { struct class_1465bf1b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf1b0 
#ifdef __cplusplus
struct class_1465bf1b0 * ctor(struct class_1466474e0 *a2); struct class_1465bf1b0 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_1411c0cd0(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf1b0) == 1640, "");
#define FD_FIELDS_class_1466474e0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[64]; \
    uint32_t f0x68_32; \
    uint32_t f0x6c_32; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    uint8_t _pad_0x74[4]; \
    union { uint32_t f0x78_32; float f0x78_f32; }; \
    union { uint32_t f0x7c_32; float f0x7c_f32; }; \
    union { uint32_t f0x80_32; float f0x80_f32; }; \
    union { uint32_t f0x84_32; float f0x84_f32; }; \
    union { uint32_t f0x88_32; float f0x88_f32; }; \
    union { uint32_t f0x8c_32; float f0x8c_f32; }; \
    union { uint32_t f0x90_32; float f0x90_f32; }; \
    union { uint32_t f0x94_32; float f0x94_f32; };
struct class_1466474e0 { union { struct class_1466474e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466474e0 
#ifdef __cplusplus
struct class_1465ba530 * vf1(); struct class_1466474e0 * ctor(); struct class_1466474e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466474e0) == 152, "");
struct s_1411c0cd0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[4];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[496];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0cd0_32) == 652, "");
struct s_1411c0da0_33 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[15];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[92];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c0da0_33) == 128, "");
struct s_1411c1100_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[427];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[32];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c1100_32) == 536, "");
struct s_1411c11c0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[468];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[160];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c11c0_33) == 652, "");
#define s_1411c0cd0_0 class_1465bf1b0
#define s_1411c0d80_0 class_1465bf1b0
#define s_1411c0da0_0 class_1465bf1b0
#define s_1411c1100_0 class_1465bf1b0
#define s_1411c11c0_0 class_1465bf1b0
#define s_1411c12a0_0 class_1465bf1b0
#define s_1411c0fe0_0 class_1466474e0

struct class_1465bf1b0;
struct class_1466474e0;

void sub_1411c0d80(struct class_1465bf1b0 *a1);
void sub_1411c0da0(struct class_1465bf1b0 *a1);
int32_t sub_1411c0fe0(struct class_1466474e0 *a1);
void sub_1411c1100(struct class_1465bf1b0 *a1);
uint64_t sub_1411c11c0(struct class_1465bf1b0 *a1);
void *sub_1411c12a0(struct class_1465bf1b0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
