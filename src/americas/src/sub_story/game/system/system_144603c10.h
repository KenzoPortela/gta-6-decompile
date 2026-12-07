#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"

#define FD_SLOTS_class_146645e60 FD_SLOTS_class_146645dc0
struct class_146645e60_vtbl { FD_SLOTS_class_146645e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146645e60_vtbl) == 24, "");
#define FD_FIELDS_class_146645e60 FD_FIELDS_class_146645dc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14[4]; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14[4]; \
            uint64_t f0x18_64; \
        }; \
    };
struct class_146645e60 { union { struct class_146645e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146645e60 
#ifdef __cplusplus
struct class_1465b8400 * vf1(); struct class_146645e60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146645e60) == 40, "");

struct class_146645e60;

struct class_146645e60 *sub_144603c10(void);

#ifdef __cplusplus
}
#endif
