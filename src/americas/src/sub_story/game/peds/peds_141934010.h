#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"

#define FD_SLOTS_class_1465b0cc0 FD_SLOTS_class_1465b0700
struct class_1465b0cc0_vtbl { FD_SLOTS_class_1465b0cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0cc0_vtbl) == 152, "");
#define FD_SLOTS_class_1466408a0 FD_SLOTS_class_146640800
struct class_1466408a0_vtbl { FD_SLOTS_class_1466408a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466408a0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b0cc0 FD_FIELDS_class_1465b0700
struct class_1465b0cc0 { union { struct class_1465b0cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b0cc0 
#ifdef __cplusplus
struct class_1465b0cc0 * ctor(struct class_1466408a0 *a2); struct class_1465b0cc0 * deleting_dtor(uint32_t a2); void dtor(); void vf13(); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b0cc0) == 1640, "");
#define FD_FIELDS_class_1466408a0 FD_FIELDS_class_146640800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x35[3]; \
            uint32_t f0x38_32; \
            uint32_t f0x3c_32; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[36]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x35[11]; \
            uint64_t f0x40_64; \
            uint64_t f0x48_64; \
        }; \
    };
struct class_1466408a0 { union { struct class_1466408a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466408a0 
#ifdef __cplusplus
struct class_1465b0cc0 * vf2(); struct class_1466408a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466408a0) == 120, "");

struct class_1465b0cc0;
struct class_1466408a0;

extern const uint8_t g_1465b0cc0[];


#ifdef __cplusplus
}
#endif
