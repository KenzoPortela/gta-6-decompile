#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#define s_145419390_1 s_1402b1050_0
#define s_1458ca550_1 s_141be4850_32
#define s_141be4850_32 s_140874a00_32

#define FD_SLOTS_class_1463cc200 FD_SLOTS_class_1463cc4c0 \
    fn_t vf12;
struct class_1463cc200_vtbl { FD_SLOTS_class_1463cc200 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc200_vtbl) == 104, "");
#define FD_FIELDS_class_1463cc200 FD_FIELDS_class_1463cc4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x6f[1]; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint8_t _pad_0x7c[84]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint64_t f0xd8_64;  \
            uint8_t f0xe0_8; \
            uint8_t _pad_0xe1[3]; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            uint8_t _pad_0xe8[40]; \
            uint8_t f0x110_8; \
            uint8_t _pad_0x111[3]; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x6f[1]; \
            uint64_t f0x70_64; \
        }; \
    };
struct class_1463cc200 { union { struct class_1463cc200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cc200 
#ifdef __cplusplus
int8_t vf1(void *a2); int8_t vf2(); struct class_1463cc200 * ctor(struct s_140874a00_32 *a2, struct s_141302cd0_1 *a3, struct s_1402b1050_0 *a4); struct class_1463cc200 * deleting_dtor(uint32_t a2); void * vf12(void *a2, uint128_t a3, uint128_t a4); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cc200) == 280, "");
#define s_1430d9210_0 class_1463cc200

struct class_1463cc200;
struct s_141302cd0_1;
struct s_1402b1050_0;
struct s_140874a00_32;

extern const uint8_t g_1463cc200[];

void sub_1430d9210(struct class_1463cc200 *a1);
float sub_1430da2a0(uint32_t a1, void *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
