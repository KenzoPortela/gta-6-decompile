#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"

#define FD_SLOTS_class_1465e1f90 FD_SLOTS_class_1465e1ef0
struct class_1465e1f90_vtbl { FD_SLOTS_class_1465e1f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e1f90_vtbl) == 160, "");
#define FD_FIELDS_class_1465e1f90 FD_FIELDS_class_1465e1ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[4]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_1465e1f90 { union { struct class_1465e1f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e1f90 
#ifdef __cplusplus
struct class_1465e1f90 * ctor(uint32_t a2); struct class_1465e1f90 * ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e1f90) == 40, "");

struct class_1465e2030;

extern const uint8_t g_1465e2030[];


#ifdef __cplusplus
}
#endif
