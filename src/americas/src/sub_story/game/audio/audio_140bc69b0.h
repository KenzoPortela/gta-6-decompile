#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_146306c50 FD_SLOTS_class_1466d1700
struct class_146306c50_vtbl { FD_SLOTS_class_146306c50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146306c50_vtbl) == 160, "");
#define FD_FIELDS_class_146306c50 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[14]; \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t f0x39_8; \
            uint8_t _pad_0x3a[22]; \
            uint64_t f0x50_64;  \
            uint16_t f0x58_16; \
            uint8_t _pad_0x5a[14]; \
            uint64_t f0x68_64;  \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint8_t f0x78_8; \
            uint8_t f0x79_8; \
            uint8_t _pad_0x7a[14]; \
            uint32_t f0x88_32; \
            uint8_t _pad_0x8c[4]; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint8_t _pad_0x9c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[24]; \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[56]; \
            uint64_t f0x70_64; \
            uint8_t _pad1_0x78[16]; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
        }; \
    };
struct class_146306c50 { union { struct class_146306c50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146306c50 
#ifdef __cplusplus
int32_t vf11(struct s_1400065c0_32 *a2, struct s_14013e810_0 *a3); int32_t vf13(struct s_1400065c0_32 *a2, struct s_140e9d660_2 *a3); struct class_146306c50 * ctor(void *a2); struct class_146306c50 * ctor_2(); struct class_146306c50 * deleting_dtor(uint32_t a2); uint64_t vf14(struct s_1400065c0_32 *a2); uint64_t vf7(struct s_140c9ef60_32 *a2, struct s_140dda4f0_34 *a3, uint64_t a4, uint64_t a5); void vf18(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146306c50) == 160, "");

struct class_146306c50;

extern const uint8_t g_146306c50[];

void sub_140bc69b0(struct class_146306c50 *a1, void *a2);
uint64_t sub_140bc69c0(struct class_146306c50 *a1, void *a2);

#ifdef __cplusplus
}
#endif
