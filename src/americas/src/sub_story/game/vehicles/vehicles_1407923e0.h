#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#define s_1407923e0_0 s_1403222f0_0
#define s_1407923e0_33 s_140253370_32
#define s_140792570_32 s_140355ca0_48
#define s_140792570_33 s_140201750_32

#define FD_SLOTS_class_1462653e0 FD_SLOTS_class_1467149b0
struct class_1462653e0_vtbl { FD_SLOTS_class_1462653e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462653e0_vtbl) == 1384, "");
#define FD_FIELDS_class_14625c0a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[12]; \
            uint8_t f0x20_8; \
            uint8_t _pad_0x21[7]; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[35]; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            union { uint32_t f0x60_32; float f0x60_f32; }; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            union { uint32_t f0x68_32; float f0x68_f32; }; \
            uint16_t f0x6c_16; \
            uint8_t _pad_0x6e[6]; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint8_t _pad_0x7c[20]; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[8]; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint8_t f0xb0_8; \
            uint8_t f0xb1_8; \
            uint8_t _pad_0xb2[1]; \
            uint8_t f0xb3_8; \
            uint32_t f0xb4_32; \
            uint8_t _pad_0xb8[56]; \
            uint32_t f0xf0_32; \
            uint32_t f0xf4_32; \
            union { uint32_t f0xf8_32; float f0xf8_f32; }; \
            union { uint32_t f0xfc_32; float f0xfc_f32; }; \
            uint64_t f0x100_64;  \
            uint8_t f0x108_8; \
            uint8_t _pad_0x109[3]; \
            uint32_t f0x10c_32; \
            uint16_t f0x110_16; \
            uint8_t f0x112_8; \
            uint8_t f0x113_8; \
            uint8_t _pad_0x114[16]; \
            uint32_t f0x124_32; \
            uint8_t _pad_0x128[40]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint32_t f0x160_32; \
            uint32_t f0x164_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[68]; \
            uint64_t f0x4c_64; \
            uint8_t _pad1_0x54[64]; \
            uint32_t f0x94_32; \
            uint8_t _pad1_0x98[96]; \
            uint64_t f0xf8_64; \
        }; \
    };
struct class_14625c0a0 {
    union {
        struct __attribute__((packed)) { union { struct class_14625c0a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14625c0a0 };
        struct __attribute__((packed)) { uint8_t _at_class_1467149b0_base[1]; struct class_1467149b0 class_1467149b0_base; };
        struct __attribute__((packed)) { uint8_t _at_class_1465283f0_base[304]; struct class_1465283f0 class_1465283f0_base; };
    };
#ifdef __cplusplus
struct class_14625c0a0 * ctor(void *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14625c0a0) == 172536, "");
#define FD_FIELDS_class_1462653e0 FD_FIELDS_class_1467149b0
struct class_1462653e0 { union { struct class_1462653e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462653e0 
#ifdef __cplusplus
struct class_1462653e0 * ctor(); struct class_1462653e0 * ctor_2(struct s_1400016d0_33 *a2, uint32_t a3); struct class_1462653e0 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462653e0) == 1640, "");
struct s_140792520_0 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792520_0) == 464, "");
struct s_140792570_0 {
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[70];
    uint64_t f0x70_64;
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[2558];
    uint32_t f0xa78_32;
    uint8_t _pad_0xa7c[16];
    uint8_t f0xa8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792570_0) == 2701, "");
#define s_1407923e0_34 class_14625c0a0
#define s_1407923e0_32 class_14631d910

struct s_1403222f0_0;
struct s_140792520_0;
struct s_140792570_0;

void sub_1407923e0(struct s_1407923e0_0 *a1);
void *sub_140792520(struct s_140792520_0 *a1);
uint64_t sub_140792570(struct s_140792570_0 *a1);

#ifdef __cplusplus
}
#endif
