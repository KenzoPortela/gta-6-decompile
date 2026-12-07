#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"

#define FD_SLOTS_class_14639d600 FD_SLOTS_class_14639b670
struct class_14639d600_vtbl { FD_SLOTS_class_14639d600 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d600_vtbl) == 528, "");
#define FD_FIELDS_class_14639d600 FD_FIELDS_class_14639b670 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t f0x18_8; \
            uint8_t _pad_0x19[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64; \
        }; \
    };
struct class_14639d600 { union { struct class_14639d600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d600 
#ifdef __cplusplus
int32_t vf6(uint64_t a2); struct class_14639d600 * ctor(struct class_14639d5d0 *a2); struct class_14639d600 * vf45(); uint64_t vf18(); void sub_1456dff50();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d600) == 32, "");

struct class_14639d600;


#ifdef __cplusplus
}
#endif
