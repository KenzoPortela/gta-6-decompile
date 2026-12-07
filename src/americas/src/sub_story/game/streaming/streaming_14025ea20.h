#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_14025ea20_0 s_1401ca7b0_38

#define FD_SLOTS_class_14663f008 FD_SLOTS_class_146639ac0
struct class_14663f008_vtbl { FD_SLOTS_class_14663f008 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663f008_vtbl) == 8, "");
#define FD_FIELDS_class_14663f008 FD_FIELDS_class_146639ac0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint32_t f0x40_32; \
            uint8_t f0x44_8; \
            uint8_t f0x45_8; \
            uint8_t f0x46_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[8]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[11]; \
            uint32_t f0x43_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[60]; \
            uint16_t f0x44_16; \
        }; \
    };
struct class_14663f008 { union { struct class_14663f008_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663f008 
#ifdef __cplusplus
struct class_14663f008 * ctor(struct class_14663f008 *a2); struct class_14663f008 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663f008) == 71, "");
struct s_14025ea20_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14025ea20_1) == 16, "");

struct s_1401ca7b0_38;
struct s_14025ea20_1;

void sub_14025ea20(struct s_14025ea20_0 *a1, struct s_14025ea20_1 *a2);

#ifdef __cplusplus
}
#endif
