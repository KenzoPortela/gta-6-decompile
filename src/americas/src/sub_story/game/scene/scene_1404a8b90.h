#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b8c60 FD_SLOTS_class_1465c0eb0
struct class_1465b8c60_vtbl { FD_SLOTS_class_1465b8c60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8c60_vtbl) == 64, "");
#define FD_SLOTS_class_1465bbd90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465bbd90_vtbl { FD_SLOTS_class_1465bbd90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbd90_vtbl) == 64, "");
#define FD_SLOTS_class_1465bbdd0 FD_SLOTS_class_1465bbd90
struct class_1465bbdd0_vtbl { FD_SLOTS_class_1465bbdd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbdd0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8c60 FD_FIELDS_class_1465c0eb0 \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[824]; \
    uint64_t f0x360_64;  \
    uint32_t f0x368_32; \
    uint32_t f0x36c_32; \
    uint64_t f0x370_64; \
    uint8_t _pad_0x378[536]; \
    uint32_t f0x590_32;
struct class_1465b8c60 { union { struct class_1465b8c60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8c60 
#ifdef __cplusplus
struct class_1465b8c60 * ctor(void *a2, struct s_140003fc0_0 *a3); struct class_1465b8c60 * deleting_dtor(uint32_t a2); void dtor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8c60) == 1428, "");
#define FD_FIELDS_class_1465bbd90 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            uint8_t _pad_0x14[4]; \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[104]; \
            uint64_t f0x98_64;  \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint64_t f0xa8_64; \
            uint8_t _pad_0xb0[104]; \
            uint64_t f0x118_64;  \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint64_t f0x128_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
    };
struct class_1465bbd90 { union { struct class_1465bbd90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bbd90 
#ifdef __cplusplus
float vf2(); float vf3(); int32_t vf4(); int32_t vf5(); int32_t vf6(); struct class_1465bbd90 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); struct class_1465bbd90 * deleting_dtor(uint32_t a2); void dtor(); void vf1(); void vf1(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbd90) == 304, "");
#define FD_FIELDS_class_1465bbdd0 FD_FIELDS_class_1465bbd90 \
    uint8_t _pad_0x130[104]; \
    union { uint32_t f0x198_32; float f0x198_f32; }; \
    uint8_t _pad_0x19c[4]; \
    uint64_t f0x1a0_64;  \
    uint32_t f0x1a8_32; \
    uint32_t f0x1ac_32; \
    uint64_t f0x1b0_64;
struct class_1465bbdd0 { union { struct class_1465bbdd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bbdd0 
#ifdef __cplusplus
float vf2(); float vf3(); int32_t vf4(); struct class_1465bbdd0 * ctor(void *a2, struct s_140003fc0_0 *a3); struct class_1465bbdd0 * deleting_dtor(uint32_t a2); void vf1(); void vf1(uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbdd0) == 440, "");
struct s_1404a8c10_0 {
    uint8_t _pad_0x0[48];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[940];
    union { uint32_t f0x3e8_32; float f0x3e8_f32; };
    union { uint32_t f0x3ec_32; float f0x3ec_f32; };
    union { uint32_t f0x3f0_32; float f0x3f0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a8c10_0) == 1012, "");

struct class_1465b8c60;
struct class_1465bbdd0;
struct s_1404a8c10_0;

void sub_1404a8c10(struct s_1404a8c10_0 *a1, void *a2);
void sub_1404a8c90(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
