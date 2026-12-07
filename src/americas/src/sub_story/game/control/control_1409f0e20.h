#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_146306bb0 FD_SLOTS_class_1466d1700
struct class_146306bb0_vtbl { FD_SLOTS_class_146306bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306bb0_vtbl) == 160, "");
#define FD_FIELDS_class_146306bb0 FD_FIELDS_class_1466d1700 \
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
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t _pad_0x5a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[32]; \
            uint16_t f0x58_16; \
        }; \
    };
struct class_146306bb0 { union { struct class_146306bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306bb0 
#ifdef __cplusplus
int32_t vf14(struct s_14503aeb0_1 *a2); int32_t vf7(struct s_14503aed0_1 *a2, struct s_140003340_34 *a3, uint64_t a4, uint64_t a5); struct class_146306bb0 * ctor(void *a2); struct class_146306bb0 * ctor_2(); struct class_146306bb0 * deleting_dtor(uint32_t a2); uint128_t vf8(); void vf11(struct s_141fb8e70_1 *a2, struct s_144f9dd80_2 *a3); void vf13(struct s_144f9dd10_1 *a2, struct s_144f9dd10_2 *a3); void vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306bb0) == 96, "");

struct class_146306bb0;

extern const uint8_t g_146306bb0[];

void sub_1409f0e20(struct class_146306bb0 *a1, void *a2);
uint64_t sub_1409f0e30(struct class_146306bb0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
