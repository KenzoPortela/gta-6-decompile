#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"

#define FD_SLOTS_class_146325730 FD_SLOTS_class_1463256f0
struct class_146325730_vtbl { FD_SLOTS_class_146325730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146325730_vtbl) == 56, "");
#define FD_FIELDS_class_146325730 FD_FIELDS_class_1463256f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            union { uint32_t f0x10_32; float f0x10_f32; }; \
            union { uint32_t f0x14_32; float f0x14_f32; }; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[20]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146325730 { union { struct class_146325730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146325730 
#ifdef __cplusplus
struct class_146325730 * ctor(); uint64_t vf2(void *a2, void *a3, float a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146325730) == 40, "");

struct class_146325730;


#ifdef __cplusplus
}
#endif
