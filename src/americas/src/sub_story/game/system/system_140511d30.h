#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_140a9d720_2 s_140511d30_2

#define FD_SLOTS_class_1463066d0 FD_SLOTS_class_1466d1700
struct class_1463066d0_vtbl { FD_SLOTS_class_1463066d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463066d0_vtbl) == 160, "");
#define FD_FIELDS_class_1463066d0 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[14]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            uint32_t f0x54_32; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint8_t _pad_0x60[20]; \
            uint64_t f0x74_64; \
            uint32_t f0x7c_32; \
            uint64_t f0x80_64; \
            uint16_t f0x88_16; \
            uint8_t _pad_0x8a[6]; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            uint8_t _pad_0xa4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[16]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[50]; \
            uint8_t f0x82_8; \
            uint8_t _pad1_0x83[1]; \
            uint32_t f0x84_32; \
            uint8_t _pad1_0x88[1]; \
            uint8_t f0x89_8; \
            uint8_t _pad1_0x8a[6]; \
            uint64_t f0x90_64; \
            uint64_t f0x98_64; \
        }; \
    };
struct class_1463066d0 { union { struct class_1463066d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463066d0 
#ifdef __cplusplus
struct class_1463066d0 * ctor(void *a2); struct class_1463066d0 * ctor_2(); struct class_1463066d0 * deleting_dtor(uint32_t a2); uint64_t vf8(); void vf11(struct s_140511d40_1 *a2, struct s_140511d30_2 *a3); void vf13(struct s_140511d40_1 *a2, struct s_140a9d6c0_2 *a3); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463066d0) == 168, "");
struct s_140511d30_2 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[54];
    uint16_t f0x56_16;
    uint8_t _pad_0x58[50];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[1];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[26];
    uint16_t f0xaa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511d30_2) == 172, "");
struct s_140511d40_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511d40_1) == 24, "");
struct s_140511d40_32 {
    uint8_t _pad_0x0[692];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[260];
    uint32_t f0x3bc_32;
    uint8_t _pad_0x3c0[2196];
    uint16_t f0xc54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140511d40_32) == 3158, "");

struct class_1463066d0;
struct s_140511d30_2;
struct s_140511d40_1;
struct s_140511d30_2;

void sub_140511d40(struct class_1463066d0 *a1, struct s_140511d40_1 *a2, struct s_140a9d720_2 *a3);

#ifdef __cplusplus
}
#endif
