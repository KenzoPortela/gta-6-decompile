#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144042200.h"
#define s_140591010_0 s_14050c330_0
#define s_140591010_1 s_140001140_32

#define FD_SLOTS_class_146315380 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146315380_vtbl { FD_SLOTS_class_146315380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146315380_vtbl) == 64, "");
#define FD_SLOTS_class_14619f340 FD_SLOTS_class_14630f060 \
    fn_t vf61; \
    fn_t vf62;
struct class_14619f340_vtbl { FD_SLOTS_class_14619f340 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619f340_vtbl) == 504, "");
#define FD_SLOTS_class_146316780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146316780_vtbl { FD_SLOTS_class_146316780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316780_vtbl) == 64, "");
#define FD_SLOTS_class_146568c50 FD_SLOTS_class_146568c10
struct class_146568c50_vtbl { FD_SLOTS_class_146568c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146568c50_vtbl) == 64, "");
#define FD_FIELDS_class_146315380 \
    uint64_t f0x8_64;
struct class_146315380 { union { struct class_146315380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146315380 
#ifdef __cplusplus
struct class_146315380 * ctor(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146315380) == 16, "");
#define FD_FIELDS_class_14619f340 FD_FIELDS_class_14630f060 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x158_64;  \
            uint64_t f0x160_64;  \
            uint64_t f0x168_64;  \
            uint64_t f0x170_64;  \
            uint64_t f0x178_64;  \
            uint64_t f0x180_64;  \
            uint64_t f0x188_64;  \
            uint64_t f0x190_64;  \
            uint64_t f0x198_64;  \
            uint64_t f0x1a0_64;  \
            uint32_t f0x1a8_32; \
            uint32_t f0x1ac_32; \
            uint32_t f0x1b0_32; \
            uint32_t f0x1b4_32; \
            uint32_t f0x1b8_32; \
            uint32_t f0x1bc_32; \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64; \
            uint64_t f0x1d8_64; \
            union { uint32_t f0x1e0_32; float f0x1e0_f32; }; \
            union { uint32_t f0x1e4_32; float f0x1e4_f32; }; \
            uint32_t f0x1e8_32; \
            union { uint32_t f0x1ec_32; float f0x1ec_f32; }; \
            union { uint32_t f0x1f0_32; float f0x1f0_f32; }; \
            union { uint32_t f0x1f4_32; float f0x1f4_f32; }; \
            union { uint32_t f0x1f8_32; float f0x1f8_f32; }; \
            union { uint32_t f0x1fc_32; float f0x1fc_f32; }; \
            union { uint32_t f0x200_32; float f0x200_f32; }; \
            union { uint32_t f0x204_32; float f0x204_f32; }; \
            uint64_t f0x208_64; \
            union { uint32_t f0x210_32; float f0x210_f32; }; \
            uint32_t f0x214_32; \
            uint32_t f0x218_32; \
            uint8_t f0x21c_8; \
            uint8_t f0x21d_8; \
            uint8_t f0x21e_8; \
            uint8_t f0x21f_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x158[136]; \
            uint64_t f0x1e0_64; \
            uint8_t _pad1_0x1e8[16]; \
            uint64_t f0x1f8_64; \
            uint8_t _pad1_0x200[20]; \
            uint64_t f0x214_64; \
            uint8_t _pad1_0x21c[1]; \
            uint16_t f0x21d_16; \
        }; \
    };
struct class_14619f340 { union { struct class_14619f340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619f340 
#ifdef __cplusplus
struct class_14619f340 * ctor(); struct class_14619f340 * deleting_dtor(uint32_t a2); uint64_t vf31(struct s_14052fd40_0 *a2); uint64_t vf44(void *a2); uint64_t vf45(void *a2); uint64_t vf61(struct s_14052fd40_0 *a2); void dtor(); void sub_1422c0c30(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6); void sub_1422c0da0(struct s_14052fd40_0 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8); void sub_1422c1090(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8); void sub_1422c1310(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7); void sub_1422c1510(struct s_14052fd40_0 *a2, void *a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8); void sub_1422c1830(struct s_14052fd40_0 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7); void sub_1422c19e0(struct s_14052fd40_0 *a2, float a3, uint128_t a4, uint64_t a5); void sub_1422c1bb0(void *a2); void sub_1422c1be0(void *a2); void vf51(); void vf62(struct s_14052fd40_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619f340) == 544, "");
#define FD_FIELDS_class_146316780 \
    uint64_t f0x8_64;
struct class_146316780 { union { struct class_146316780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316780 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316780) == 16, "");
#define FD_FIELDS_class_146568c50 FD_FIELDS_class_146568c10 \
    uint64_t f0x8_64;
struct class_146568c50 { union { struct class_146568c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146568c50 
#ifdef __cplusplus
struct class_146568c50 * ctor(void *a2); void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146568c50) == 16, "");
struct s_140590fa0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140590fa0_0) == 128, "");
#define s_140590d60_0 class_146568900

struct class_14619f340;
struct class_146316780;
#define s_140590d60_0 class_146568900
struct class_146568900;
struct s_140590fa0_0;
struct s_14050c330_0;

extern const uint8_t g_146316780[];
extern const uint8_t g_146316980[];
extern const uint8_t g_14658fd00[];

void sub_140590d30(struct s_140590fa0_0 *a1);
uint64_t sub_140590d60(struct s_140590d60_0 *a1);
uint64_t class_14619f340__vf25(struct class_14619f340 *self, float a2);
int8_t sub_140590f90(float a1);
int32_t sub_140590fa0(struct s_140590fa0_0 *a1);
int8_t sub_140591000(uint32_t a1, uint8_t a2);
int32_t sub_140591010(struct s_140591010_0 *a1, struct class_146316780 *a2);

#ifdef __cplusplus
}
#endif
