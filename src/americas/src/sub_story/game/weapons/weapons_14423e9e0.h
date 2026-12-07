#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_14423ecf0_0 s_140007f80_0
#define s_14423ecf0_33 s_140309be0_32
#define s_14423ecf0_32 s_14423ba40_32
#define s_14423f1d0_33 s_14423ecf0_32
#define s_14423f140_32 s_140001440_32

#define FD_SLOTS_class_1465be5e0 FD_SLOTS_class_1466c7160 \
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
struct class_1465be5e0_vtbl { FD_SLOTS_class_1465be5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be5e0_vtbl) == 112, "");
#define FD_SLOTS_class_1465b9910 FD_SLOTS_class_1465be5e0
struct class_1465b9910_vtbl { FD_SLOTS_class_1465b9910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9910_vtbl) == 112, "");
#define FD_SLOTS_class_146646d90 FD_SLOTS_class_146647b40
struct class_146646d90_vtbl { FD_SLOTS_class_146646d90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146646d90_vtbl) == 32, "");
#define FD_FIELDS_class_1465be5e0 FD_FIELDS_class_1466c7160
struct class_1465be5e0 { union { struct class_1465be5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be5e0 
#ifdef __cplusplus
struct class_1465be5e0 * ctor(struct class_146646d90 *a2); struct class_1465be5e0 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_14423ed60(); void sub_14423ee50(void *a2); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be5e0) == 1640, "");
#define FD_FIELDS_class_1465b9910 FD_FIELDS_class_1465be5e0
struct class_1465b9910 { union { struct class_1465b9910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9910 
#ifdef __cplusplus
struct class_1465b9910 * ctor(struct class_146646d90 *a2); struct class_1465b9910 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9910) == 1640, "");
#define FD_FIELDS_class_146646d90 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    uint8_t _pad_0x2c[4];
struct class_146646d90 { union { struct class_146646d90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146646d90 
#ifdef __cplusplus
struct class_1465b9910 * vf1(); struct class_146646d90 * ctor(); struct class_146646d90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146646d90) == 48, "");
struct s_14423f1d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[452];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14423f1d0_32) == 488, "");
#define s_14423ed60_0 class_1465be5e0
#define s_14423ee50_0 class_1465be5e0
#define s_14423f120_0 class_1465be5e0
#define s_14423f1d0_0 class_1465be5e0
#define s_14423eae0_32 class_146628a10
#define s_14423f460_32 class_146628a10
#define s_14423e9e0_1 class_146646d90
#define s_14423ee50_32 class_146646d90

struct class_1465b9910;
struct class_1465be5e0;
struct class_146646d90;

extern const uint8_t g_1465b9910[];
extern const uint8_t g_1465be5e0[];

void sub_14423ecf0(struct class_1465be5e0 *a1);
void sub_14423f100(struct class_1465be5e0 *a1);
uint64_t sub_14423f120(struct class_1465be5e0 *a1);
void sub_14423f140(void *a1, void *a2);
void sub_14423f1d0(struct class_1465be5e0 *a1);

#ifdef __cplusplus
}
#endif
