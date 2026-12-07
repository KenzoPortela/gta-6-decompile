#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_1411a0100_3 s_140b225f0_0
#define s_1411a0100_32 s_140001440_32
#define s_1411a0800_32 s_140001140_32

#define FD_SLOTS_class_146726880 FD_SLOTS_class_14633c410
struct class_146726880_vtbl { FD_SLOTS_class_146726880 } __attribute__((packed));
_Static_assert(sizeof(struct class_146726880_vtbl) == 224, "");
#define FD_FIELDS_class_146726880 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[5]; \
            uint64_t f0x50_64;  \
            uint32_t f0x58_32; \
            uint32_t f0x5c_32; \
            uint8_t _pad_0x60[16]; \
            uint64_t f0x70_64;  \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[16]; \
            uint64_t f0x90_64;  \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t _pad_0xa0[16]; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[20]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint8_t _pad_0xdc[32]; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint32_t f0x104_32; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint64_t f0x118_64; \
            uint32_t f0x120_32; \
            union { uint32_t f0x124_32; float f0x124_f32; }; \
            uint32_t f0x128_32; \
            uint8_t f0x12c_8; \
            uint32_t f0x12d_32; \
            uint8_t f0x131_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[13]; \
            uint64_t f0x58_64; \
            uint8_t _pad1_0x60[24]; \
            uint64_t f0x78_64; \
            uint8_t _pad1_0x80[24]; \
            uint64_t f0x98_64; \
            uint8_t _pad1_0xa0[132]; \
            uint64_t f0x124_64; \
            uint8_t _pad1_0x12c[2]; \
            uint8_t f0x12e_8; \
            uint8_t f0x12f_8; \
            uint8_t f0x130_8; \
        }; \
    };
struct class_146726880 { union { struct class_146726880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146726880 
#ifdef __cplusplus
int8_t vf10(uint64_t a2, uint16_t a3); struct class_146726880 * ctor(); struct class_146726880 * deleting_dtor(uint32_t a2); struct s_140057c80_38 * vf6(struct s_140003fc0_0 *a2); uint128_t vf23(struct s_140118050_0 *a2); uint64_t vf11(struct class_146696f80 *a2, uint64_t a3, struct s_140b225f0_0 *a4); uint64_t vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146726880) == 306, "");
struct s_1411a0100_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0100_33) == 140, "");
struct s_1411a0100_34 {
    uint8_t _pad_0x0[18];
    uint8_t f0x12_8;
    uint8_t _pad_0x13[5];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0100_34) == 28, "");
struct s_1411a0800_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a0800_33) == 19, "");
#define s_1411a0800_0 class_146726880

struct class_146726880;
#define s_140a89e00_2 class_146696f80
struct class_146696f80;
struct s_140b225f0_0;
#define s_144f64b10_0 class_146696f80
struct class_146696f80;

int8_t sub_1411a0770(uint32_t a1);
int8_t sub_1411a0780(int32_t a1);
uint64_t sub_1411a07d0(uint32_t a1);
uint64_t sub_1411a0800(struct class_146726880 *a1, void *a2, struct s_144f64b10_0 *a3);

#ifdef __cplusplus
}
#endif
