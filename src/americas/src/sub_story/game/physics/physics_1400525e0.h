#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#define s_1400525e0_36 s_1400059c0_0

#define FD_SLOTS_class_14633bd80 FD_SLOTS_class_14633b830
struct class_14633bd80_vtbl { FD_SLOTS_class_14633bd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bd80_vtbl) == 32, "");
#define FD_FIELDS_class_14633bd80 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[5]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint8_t _pad_0x28[168]; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint64_t f0xd8_64;  \
            uint8_t _pad_0xe0[8]; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[16]; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint64_t f0x110_64;  \
            uint32_t f0x118_32; \
            uint32_t f0x11c_32; \
            uint64_t f0x120_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[5]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_14633bd80 { union { struct class_14633bd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bd80 
#ifdef __cplusplus
struct class_14633bd80 * ctor(void *a2, struct class_14633de10 *a3); struct class_14633bd80 * vf0(uint32_t a2); uint64_t vf3(uint8_t a2, uint64_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bd80) == 296, "");
struct s_1400525e0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400525e0_32) == 32, "");
struct s_1400525e0_33 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400525e0_33) == 124, "");
struct s_1400525e0_34 {
    uint8_t _pad_0x0[24];
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400525e0_34) == 48, "");
struct s_1400525e0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint8_t f0x4_8;
            uint8_t f0x5_8;
            uint8_t f0x6_8;
            uint8_t _pad_0x7[13];
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[4];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[28];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[36];
            uint32_t f0x94_32;
            uint8_t _pad_0x98[4];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[180];
            uint32_t f0x154_32;
            uint8_t _pad_0x158[44];
            uint32_t f0x184_32;
            uint8_t _pad_0x188[236];
            uint32_t f0x274_32;
            uint8_t _pad_0x278[36];
            uint32_t f0x29c_32;
            uint8_t _pad_0x2a0[36];
            uint32_t f0x2c4_32;
            uint8_t _pad_0x2c8[36];
            uint32_t f0x2ec_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[20];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400525e0_35) == 752, "");

struct class_14633bd80;

extern const uint8_t g_146752828[];
extern uint8_t g_14ab83d38;
extern uint8_t g_14abbe908;


#ifdef __cplusplus
}
#endif
