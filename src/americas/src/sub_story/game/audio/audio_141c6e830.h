#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_141c6e830_32 s_140405da0_32
#define s_141c6e830_33 s_1406438b0_0
#define s_141c6e830_34 s_1400ce820_33

#define FD_SLOTS_class_146722510 FD_SLOTS_class_14633c410 \
    fn_t vf28;
struct class_146722510_vtbl { FD_SLOTS_class_146722510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146722510_vtbl) == 232, "");
#define FD_FIELDS_class_146722510 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[453]; \
            uint8_t f0x210_8; \
            uint8_t _pad_0x211[3]; \
            uint32_t f0x214_32; \
            uint8_t _pad_0x218[456]; \
            uint8_t f0x3e0_8; \
            uint8_t _pad_0x3e1[3]; \
            uint32_t f0x3e4_32; \
            uint8_t _pad_0x3e8[456]; \
            uint8_t f0x5b0_8; \
            uint8_t _pad_0x5b1[3]; \
            uint32_t f0x5b4_32; \
            uint8_t _pad_0x5b8[456]; \
            uint8_t f0x780_8; \
            uint8_t _pad_0x781[3]; \
            uint32_t f0x784_32; \
            uint8_t _pad_0x788[456]; \
            uint8_t f0x950_8; \
            uint8_t _pad_0x951[3]; \
            uint32_t f0x954_32; \
            uint8_t _pad_0x958[456]; \
            uint8_t f0xb20_8; \
            uint8_t _pad_0xb21[3]; \
            uint32_t f0xb24_32; \
            uint8_t _pad_0xb28[40]; \
            uint32_t f0xb50_32; \
            uint8_t _pad_0xb54[4]; \
            uint64_t f0xb58_64;  \
            union { uint32_t f0xb60_32; float f0xb60_f32; }; \
            uint32_t f0xb64_32; \
            uint8_t _pad_0xb68[16]; \
            uint32_t f0xb78_32; \
            uint16_t f0xb7c_16; \
            uint16_t f0xb7e_16; \
            uint16_t f0xb80_16; \
            uint64_t f0xb82_64; \
            uint64_t f0xb8a_64; \
            uint64_t f0xb92_64; \
            uint64_t f0xb9a_64; \
            uint8_t f0xba2_8; \
            uint8_t _pad_0xba3[1]; \
            uint8_t f0xba4_8; \
            uint8_t _pad_0xba5[3]; \
            uint8_t f0xba8_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[2865]; \
            uint32_t f0xb7c_32; \
            uint8_t _pad1_0xb80[34]; \
            uint16_t f0xba2_16; \
            uint32_t f0xba4_32; \
        }; \
    };
struct class_146722510 { union { struct class_146722510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146722510 
#ifdef __cplusplus
int8_t vf28(); struct class_146722510 * ctor(); struct class_146722510 * deleting_dtor(uint32_t a2); struct s_1418f8420_37 * vf6(struct s_140003fc0_0 *a2); uint64_t vf13(struct class_146699e40 *a2); uint64_t vf14(); uint64_t vf7(void *a2); uint64_t vf8(struct class_146696f80 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146722510) == 2985, "");
struct s_141c6e830_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[56];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c6e830_35) == 140, "");
struct s_141c6e830_36 {
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[32];
    union { uint32_t f0x144_32; float f0x144_f32; };
    uint8_t _pad_0x148[8];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c6e830_36) == 344, "");
#define s_141c6e830_0 class_146722510

struct class_146722510;

extern uint8_t g_14abbe308[];

uint64_t sub_141c6e830(struct class_146722510 *a1);
int32_t sub_141c6edd0(uint8_t a1);
float sub_141c6ede0(float a1, float a2);

#ifdef __cplusplus
}
#endif
