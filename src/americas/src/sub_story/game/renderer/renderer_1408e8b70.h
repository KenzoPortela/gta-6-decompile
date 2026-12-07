#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

#define FD_SLOTS_class_14639b1f0 FD_SLOTS_class_14639b670
struct class_14639b1f0_vtbl { FD_SLOTS_class_14639b1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639b1f0_vtbl) == 528, "");
#define FD_FIELDS_class_14639b1f0 FD_FIELDS_class_14639b670 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x10_64; struct class_14639b1c0 *f0x10_p; }; \
            uint8_t f0x18_8; \
            uint8_t f0x19_8; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[8]; \
            uint16_t f0x18_16; \
        }; \
    };
struct class_14639b1f0 { union { struct class_14639b1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639b1f0 
#ifdef __cplusplus
struct class_14639b1f0 * ctor(struct class_14639b1c0 *a2); struct class_14639b1f0 * deleting_dtor(uint32_t a2); struct class_14639b1f0 * vf45(); struct class_14639b1f0 * vf57(uint64_t a2); uint64_t vf1(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639b1f0) == 32, "");

struct class_14639b1f0;


#ifdef __cplusplus
}
#endif
