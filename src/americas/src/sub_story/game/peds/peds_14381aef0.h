#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#define s_14381aef0_32 s_140001550_32
#define s_14381aef0_33 s_140001550_33
#define s_14381aef0_34 s_140007210_32
#define s_144ec2da0_0 s_14006d010_1

#define FD_SLOTS_class_146511ec0 FD_SLOTS_class_146511e90
struct class_146511ec0_vtbl { FD_SLOTS_class_146511ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511ec0_vtbl) == 40, "");
#define FD_FIELDS_class_146511ec0 FD_FIELDS_class_146511e90 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[42]; \
            uint8_t f0x46_8; \
            uint8_t f0x47_8; \
            uint8_t _pad_0x48[16]; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            uint8_t _pad_0x5c[8]; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            uint8_t _pad_0x74[28]; \
            uint8_t f0x90_8; \
            uint8_t _pad_0x91[7]; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[48]; \
            union { uint32_t f0xd0_32; float f0xd0_f32; }; \
            union { uint32_t f0xd4_32; float f0xd4_f32; }; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint8_t f0xf0_8; \
            uint8_t f0xf1_8; \
            uint8_t f0xf2_8; \
            uint8_t f0xf3_8; \
            uint8_t _pad_0xf4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[140]; \
            uint32_t f0x9c_32; \
            uint8_t _pad1_0xa0[64]; \
            uint64_t f0xe0_64; \
            uint64_t f0xe8_64; \
            uint16_t f0xf0_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x10[223]; \
            uint32_t f0xef_32; \
        }; \
    };
struct class_146511ec0 { union { struct class_146511ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511ec0 
#ifdef __cplusplus
struct class_146511ec0 * ctor(struct s_14006d010_1 *a2); struct class_146511ec0 * deleting_dtor(uint32_t a2); uint64_t vf4(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511ec0) == 248, "");
struct s_14381aef0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381aef0_35) == 16, "");
struct s_14381aef0_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14381aef0_36) == 32, "");

struct class_146511ec0;
struct s_14006d010_1;

extern const uint8_t g_146511ec0[];
extern uint8_t g_148fe69c0[];
extern uint32_t g_148fe6a48;

int8_t class_146511ec0__vf0(uint64_t a1, uint32_t a2);
void *class_146511ec0__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
