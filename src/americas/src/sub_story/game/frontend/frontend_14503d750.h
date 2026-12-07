#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146633e00 FD_SLOTS_class_146632810
struct class_146633e00_vtbl { FD_SLOTS_class_146633e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146633e00_vtbl) == 104, "");
#define FD_FIELDS_class_146633e00 FD_FIELDS_class_146632810 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x98[8]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            union { uint32_t f0xa8_32; float f0xa8_f32; }; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            uint64_t f0xb0_64;  \
            uint8_t f0xb8_8; \
            uint8_t f0xb9_8; \
            uint8_t f0xba_8; \
            uint8_t _pad_0xbb[5]; \
            uint64_t f0xc0_64;  \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint64_t f0xd0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x98[48]; \
            uint64_t f0xc8_64; \
        }; \
    };
struct class_146633e00 { union { struct class_146633e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146633e00 
#ifdef __cplusplus
struct class_146633e00 * vf0(uint32_t a2); void ctor(); void vf1(uint64_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146633e00) == 216, "");
struct s_14503d750_32 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[6];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14503d750_32) == 88, "");
#define s_14503d750_0 class_146633e00

#define s_14503d750_0 class_146633e00
struct class_146633e00;

void sub_14503d750(struct s_14503d750_0 *a1);

#ifdef __cplusplus
}
#endif
