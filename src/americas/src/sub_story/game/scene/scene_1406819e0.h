#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/stats/stats_141483480.h"
#define s_1406819e0_42 s_1400016d0_33
#define s_1406819e0_33 s_140001440_34
#define s_1406819e0_34 s_140001440_32
#define s_1406819e0_35 s_140403080_38
#define s_1406819e0_37 s_14003d350_38
#define s_1406819e0_38 s_1400019e0_34
#define s_1406819e0_39 s_140001440_32
#define s_1406819e0_40 s_14060e130_33
#define s_1406819e0_41 s_14060e130_33

#define FD_SLOTS_class_14634f820 FD_SLOTS_class_14634dd10
struct class_14634f820_vtbl { FD_SLOTS_class_14634f820 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634f820_vtbl) == 224, "");
#define FD_SLOTS_class_146409f00 FD_SLOTS_class_146408de0
struct class_146409f00_vtbl { FD_SLOTS_class_146409f00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146409f00_vtbl) == 1072, "");
#define FD_FIELDS_class_14634f820 FD_FIELDS_class_14634dd10 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x10[32]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint8_t _pad_0x40[16]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint32_t f0x60_32; \
            uint16_t f0x64_16; \
            uint8_t _pad_0x66[2]; \
            uint32_t f0x68_32; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t f0x6e_8; \
            uint8_t f0x6f_8; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t f0x73_8; \
            uint8_t f0x74_8; \
            uint8_t f0x75_8; \
            uint8_t f0x76_8; \
            uint8_t f0x77_8; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t f0x7a_8; \
            uint8_t _pad_0x7b[1]; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint64_t f0x94_64; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint8_t _pad_0xa4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[124]; \
            uint64_t f0x8c_64; \
        }; \
    };
struct class_14634f820 { union { struct class_14634f820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634f820 
#ifdef __cplusplus
struct class_14634f820 * ctor(); uint64_t vf20(struct s_1406819e0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634f820) == 168, "");
#define FD_FIELDS_class_146409f00 FD_FIELDS_class_146408de0
struct class_146409f00 {
    union {
        struct __attribute__((packed)) { union { struct class_146409f00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146409f00 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[896]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
float vf132(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf59(uint64_t a2, struct s_145edcfe0_2 *a3); struct class_146409f00 * ctor(struct s_1404e9720_34 *a2, struct s_141392060_2 *a3); struct class_146409f00 * deleting_dtor(uint32_t a2); struct class_146409f00 * vf4(); uint64_t vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146409f00) == 3576, "");
struct s_1406819e0_1 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406819e0_1) == 272, "");
struct s_1406819e0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[73];
    uint64_t f0x4d_64;
    uint8_t _pad_0x55[27];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[3717];
    uint64_t f0xefd_64;
    uint8_t _pad_0xf05[19];
    uint32_t f0xf18_32;
    uint8_t _pad_0xf1c[4];
    uint64_t f0xf20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406819e0_32) == 3880, "");
#define s_1406819e0_36 class_146628a10

struct class_14634f820;
struct s_1406819e0_1;


#ifdef __cplusplus
}
#endif
