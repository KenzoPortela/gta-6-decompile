#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"

#define FD_SLOTS_class_146546bd0 FD_SLOTS_class_146186550
struct class_146546bd0_vtbl { FD_SLOTS_class_146546bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546bd0_vtbl) == 136, "");
#define FD_FIELDS_class_146546bd0 FD_FIELDS_class_146186550 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x480_64;  \
            uint32_t f0x488_32; \
            uint16_t f0x48c_16; \
            uint8_t _pad_0x48e[98]; \
            uint64_t f0x4f0_64;  \
            uint32_t f0x4f8_32; \
            uint16_t f0x4fc_16; \
            uint8_t _pad_0x4fe[98]; \
            uint64_t f0x560_64;  \
            uint32_t f0x568_32; \
            uint16_t f0x56c_16; \
            uint8_t _pad_0x56e[98]; \
            uint64_t f0x5d0_64;  \
            uint32_t f0x5d8_32; \
            uint16_t f0x5dc_16; \
            uint8_t _pad_0x5de[98]; \
            uint64_t f0x640_64;  \
            uint16_t f0x648_16; \
            uint8_t _pad_0x64a[2]; \
            uint8_t f0x64c_8; \
            uint8_t _pad_0x64d[323]; \
            uint64_t f0x790_64;  \
            uint16_t f0x798_16; \
            uint8_t _pad_0x79a[1]; \
            uint8_t f0x79b_8; \
            uint16_t f0x79c_16; \
            uint8_t _pad_0x79e[98]; \
            uint32_t f0x800_32; \
            uint32_t f0x804_32; \
            uint32_t f0x808_32; \
            uint32_t f0x80c_32; \
            uint32_t f0x810_32; \
            uint32_t f0x814_32; \
            uint32_t f0x818_32; \
            uint32_t f0x81c_32; \
            uint32_t f0x820_32; \
            uint32_t f0x824_32; \
            uint32_t f0x828_32; \
            uint32_t f0x82c_32; \
            uint32_t f0x830_32; \
            uint8_t _pad_0x834[28]; \
            uint64_t f0x850_64;  \
            uint64_t f0x858_64;  \
            uint8_t _pad_0x860[32]; \
            uint64_t f0x880_64;  \
            uint8_t _pad_0x888[40]; \
            uint64_t f0x8b0_64;  \
            uint8_t _pad_0x8b8[136]; \
            uint64_t f0x940_64;  \
            uint32_t f0x948_32; \
            uint8_t _pad_0x94c[4]; \
            uint16_t f0x950_16; \
            uint16_t f0x952_16; \
            uint16_t f0x954_16; \
            uint16_t f0x956_16; \
            uint64_t f0x958_64;  \
            uint32_t f0x960_32; \
            uint8_t _pad_0x964[4]; \
            uint16_t f0x968_16; \
            uint16_t f0x96a_16; \
            uint16_t f0x96c_16; \
            uint16_t f0x96e_16; \
            uint8_t _pad_0x970[576]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x480[11]; \
            uint8_t f0x48b_8; \
            uint8_t _pad1_0x48c[111]; \
            uint8_t f0x4fb_8; \
            uint8_t _pad1_0x4fc[111]; \
            uint8_t f0x56b_8; \
            uint8_t _pad1_0x56c[111]; \
            uint8_t f0x5db_8; \
            uint8_t _pad1_0x5dc[108]; \
            uint32_t f0x648_32; \
            uint16_t f0x64c_16; \
            uint8_t _pad1_0x64e[330]; \
            uint32_t f0x798_32; \
            uint8_t _pad1_0x79c[430]; \
            uint16_t f0x94a_16; \
            uint8_t _pad1_0x94c[22]; \
            uint16_t f0x962_16; \
        }; \
    };
struct class_146546bd0 { union { struct class_146546bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546bd0 
#ifdef __cplusplus
int32_t vf3(void *a2); struct class_146546bd0 * ctor(); struct class_146546bd0 * deleting_dtor(uint32_t a2); void * vf16(); void sub_1407b5a90(); void sub_142097980(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546bd0) == 2992, "");
struct s_1407b5a90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1600];
            uint64_t f0x640_64;
            uint16_t f0x648_16;
            uint8_t _pad_0x64a[2];
            uint8_t f0x64c_8;
            uint8_t _pad_0x64d[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1608];
            uint32_t f0x648_32;
            uint16_t f0x64c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b5a90_0) == 1614, "");

struct class_146546bd0;

void sub_1407b5a80(void);

#ifdef __cplusplus
}
#endif
