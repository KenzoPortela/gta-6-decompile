#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#define s_140034cb0_1 s_140003fc0_0
#define s_140034cb0_2 s_140003fc0_0
#define s_140034cb0_32 s_14000bb40_32

#define FD_SLOTS_class_14633bd40 FD_SLOTS_class_14633b830
struct class_14633bd40_vtbl { FD_SLOTS_class_14633bd40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633bd40_vtbl) == 32, "");
#define FD_FIELDS_class_14633bd40 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[77]; \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint64_t f0x78_64;  \
            uint8_t _pad_0x80[8]; \
            uint64_t f0x88_64; \
            uint8_t _pad_0x90[8]; \
            uint64_t f0x98_64; \
            uint8_t _pad_0xa0[8]; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint64_t f0xb8_64;  \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
            uint64_t f0xc8_64;  \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint64_t f0xd8_64;  \
            uint64_t f0xe0_64;  \
            uint64_t f0xe8_64;  \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64; \
            uint32_t f0x108_32; \
            uint32_t f0x10c_32; \
            uint8_t _pad_0x110[80]; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[4]; \
            uint8_t f0x168_8; \
            uint8_t _pad_0x169[3]; \
            uint64_t f0x16c_64; \
            uint32_t f0x174_32; \
            uint8_t f0x178_8; \
            uint8_t f0x179_8; \
            uint8_t f0x17a_8; \
            uint8_t f0x17b_8; \
            uint8_t _pad_0x17c[4]; \
            uint32_t f0x180_32; \
            union { uint32_t f0x184_32; float f0x184_f32; }; \
            union { uint32_t f0x188_32; float f0x188_f32; }; \
            uint32_t f0x18c_32; \
            uint8_t _pad_0x190[32]; \
            union { uint32_t f0x1b0_32; float f0x1b0_f32; }; \
            uint16_t f0x1b4_16; \
            uint16_t f0x1b6_16; \
            uint16_t f0x1b8_16; \
            uint16_t f0x1ba_16; \
            uint16_t f0x1bc_16; \
            uint16_t f0x1be_16; \
            uint16_t f0x1c0_16; \
            uint16_t f0x1c2_16; \
            uint16_t f0x1c4_16; \
            uint8_t f0x1c6_8; \
            uint8_t f0x1c7_8; \
            uint8_t f0x1c8_8; \
            uint8_t _pad_0x1c9[7]; \
            uint64_t f0x1d0_64; \
            uint32_t f0x1d8_32; \
            union { uint32_t f0x1dc_32; float f0x1dc_f32; }; \
            uint8_t f0x1e0_8; \
            uint8_t _pad_0x1e1[3]; \
            uint32_t f0x1e4_32; \
            union { uint32_t f0x1e8_32; float f0x1e8_f32; }; \
            uint32_t f0x1ec_32; \
            uint8_t f0x1f0_8; \
            uint8_t f0x1f1_8; \
            uint8_t f0x1f2_8; \
            uint8_t f0x1f3_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[357]; \
            uint16_t f0x178_16; \
            uint8_t _pad1_0x17a[1]; \
            uint16_t f0x17b_16; \
            uint8_t _pad1_0x17d[7]; \
            uint64_t f0x184_64; \
            uint8_t _pad1_0x18c[52]; \
            uint32_t f0x1c0_32; \
            uint32_t f0x1c4_32; \
            uint8_t _pad1_0x1c8[28]; \
            uint64_t f0x1e4_64; \
        }; \
    };
struct class_14633bd40 { union { struct class_14633bd40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633bd40 
#ifdef __cplusplus
struct class_14633bd40 * ctor(void *a2, struct class_14633c110 *a3); struct class_14633bd40 * vf0(uint32_t a2); void vf3(uint8_t a2, uint64_t a3, struct s_142b98300_3 *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633bd40) == 500, "");
#define s_140034cb0_0 class_14633bd40

#define s_140034cb0_0 class_14633bd40
struct class_14633bd40;
struct s_140003fc0_0;
struct s_140003fc0_0;

int32_t sub_140034cb0(struct s_140034cb0_0 *a1, struct s_140034cb0_1 *a2, struct s_140034cb0_2 *a3);

#ifdef __cplusplus
}
#endif
