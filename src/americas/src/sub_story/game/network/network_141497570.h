#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"

#define FD_SLOTS_class_146726d30 FD_SLOTS_class_14633c410
struct class_146726d30_vtbl { FD_SLOTS_class_146726d30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146726d30_vtbl) == 224, "");
#define FD_FIELDS_class_146726d30 FD_FIELDS_class_14633c410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x4b[2149]; \
            uint32_t f0x8b0_32; \
            uint32_t f0x8b4_32; \
            uint32_t f0x8b8_32; \
            uint32_t f0x8bc_32; \
            uint8_t _pad_0x8c0[16]; \
            uint32_t f0x8d0_32; \
            uint32_t f0x8d4_32; \
            uint32_t f0x8d8_32; \
            uint32_t f0x8dc_32; \
            uint8_t _pad_0x8e0[400]; \
            uint32_t f0xa70_32; \
            uint8_t _pad_0xa74[16]; \
            uint32_t f0xa84_32; \
            uint8_t _pad_0xa88[16]; \
            uint32_t f0xa98_32; \
            uint8_t _pad_0xa9c[60]; \
            uint8_t f0xad8_8; \
            uint8_t f0xad9_8; \
            uint8_t _pad_0xada[6]; \
            uint64_t f0xae0_64;  \
            union { uint32_t f0xae8_32; float f0xae8_f32; }; \
            union { uint32_t f0xaec_32; float f0xaec_f32; }; \
            uint8_t _pad_0xaf0[15]; \
            uint64_t f0xaff_64; \
            uint16_t f0xb07_16; \
            uint8_t f0xb09_8; \
            uint8_t _pad_0xb0a[21]; \
            uint64_t f0xb1f_64; \
            uint16_t f0xb27_16; \
            uint8_t f0xb29_8; \
            uint8_t _pad_0xb2a[21]; \
            uint64_t f0xb3f_64; \
            uint16_t f0xb47_16; \
            uint8_t f0xb49_8; \
            uint8_t _pad_0xb4a[21]; \
            uint64_t f0xb5f_64; \
            uint16_t f0xb67_16; \
            uint8_t f0xb69_8; \
            uint8_t _pad_0xb6a[6]; \
            uint64_t f0xb70_64;  \
            uint64_t f0xb78_64;  \
            uint64_t f0xb80_64;  \
            uint64_t f0xb88_64;  \
            uint8_t _pad_0xb90[112]; \
            union { uint32_t f0xc00_32; float f0xc00_f32; }; \
            union { uint32_t f0xc04_32; float f0xc04_f32; }; \
            union { uint32_t f0xc08_32; float f0xc08_f32; }; \
            uint32_t f0xc0c_32; \
            uint32_t f0xc10_32; \
            uint32_t f0xc14_32; \
            uint32_t f0xc18_32; \
            union { uint32_t f0xc1c_32; float f0xc1c_f32; }; \
            union { uint32_t f0xc20_32; float f0xc20_f32; }; \
            uint8_t _pad_0xc24[8]; \
            uint32_t f0xc2c_32; \
            uint8_t f0xc30_8; \
            uint8_t f0xc31_8; \
            uint8_t f0xc32_8; \
            uint8_t f0xc33_8; \
            uint8_t f0xc34_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x4b[2747]; \
            uint8_t f0xb06_8; \
            uint8_t _pad1_0xb07[1]; \
            uint8_t f0xb08_8; \
            uint8_t _pad1_0xb09[31]; \
            uint8_t f0xb28_8; \
            uint8_t _pad1_0xb29[31]; \
            uint8_t f0xb48_8; \
            uint8_t _pad1_0xb49[31]; \
            uint8_t f0xb68_8; \
            uint8_t _pad1_0xb69[151]; \
            uint64_t f0xc00_64; \
            uint8_t _pad1_0xc08[20]; \
            uint64_t f0xc1c_64; \
            uint8_t _pad1_0xc24[8]; \
            uint64_t f0xc2c_64; \
        }; \
    };
struct class_146726d30 { union { struct class_146726d30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146726d30 
#ifdef __cplusplus
int8_t vf10(struct class_146696f80 *a2, uint16_t a3); int8_t vf7(void *a2); struct class_146726d30 * ctor(); struct class_146726d30 * deleting_dtor(uint32_t a2); struct s_1408a9ba0_16 * vf6(struct s_140003fc0_0 *a2); uint64_t vf13(struct class_146699e40 *a2); uint64_t vf9(); void dtor(); void vf11(struct class_146696f80 *a2, uint16_t a3, struct s_141c42f10_3 *a4); void vf12(struct class_146696f80 *a2, uint16_t a3); void vf8(struct class_146696f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146726d30) == 3125, "");
#define s_141497570_0 class_146726d30

#define s_141497570_0 class_146726d30
struct class_146726d30;

void sub_141497570(struct s_141497570_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
