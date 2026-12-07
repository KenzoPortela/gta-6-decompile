#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#define s_140aeb4e0_32 s_140001550_32
#define s_140aeb4e0_33 s_140003a10_33
#define s_140aeb4e0_34 s_140003fc0_33

#define FD_SLOTS_class_1466d1d50 FD_SLOTS_class_1466d1700
struct class_1466d1d50_vtbl { FD_SLOTS_class_1466d1d50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1d50_vtbl) == 160, "");
#define FD_FIELDS_class_1466d1d50 FD_FIELDS_class_1466d1700 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64; \
            uint8_t _pad_0x28[8]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint8_t _pad_0x3a[14]; \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint8_t f0x58_8; \
            uint8_t f0x59_8; \
            uint8_t _pad_0x5a[22]; \
            uint64_t f0x70_64;  \
            uint16_t f0x78_16; \
            uint8_t _pad_0x7a[14]; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[5]; \
            uint8_t f0x99_8; \
            uint8_t _pad_0x9a[14]; \
            uint32_t f0xa8_32; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            union { uint32_t f0xb4_32; float f0xb4_f32; }; \
            uint32_t f0xb8_32; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            uint32_t f0xc0_32; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x18[12]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t _pad1_0x28[40]; \
            uint64_t f0x50_64; \
            uint8_t _pad1_0x58[56]; \
            uint64_t f0x90_64; \
            uint8_t _pad1_0x98[20]; \
            uint64_t f0xac_64; \
            uint64_t f0xb4_64; \
            uint64_t f0xbc_64; \
        }; \
    };
struct class_1466d1d50 { union { struct class_1466d1d50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d1d50 
#ifdef __cplusplus
float vf7(struct s_144f3da30_2 *a2, uint64_t a3, uint64_t a4, uint64_t a5); int32_t vf11(uint64_t a2, struct s_144ad3840_2 *a3); struct class_1466d1d50 * ctor(void *a2); struct class_1466d1d50 * ctor_2(); struct class_1466d1d50 * deleting_dtor(uint32_t a2); uint64_t vf13(struct s_145327a30_1 *a2, uint64_t a3); void vf18(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d1d50) == 200, "");

struct class_1466d1d50;

extern const uint8_t g_1466d1d50[];

void sub_140aeb4c0(struct class_1466d1d50 *a1, void *a2);
uint64_t sub_140aeb4d0(struct class_1466d1d50 *a1, void *a2);

#ifdef __cplusplus
}
#endif
