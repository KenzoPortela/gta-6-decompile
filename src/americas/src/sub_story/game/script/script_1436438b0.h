#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_14647def0 FD_SLOTS_class_14647da00
struct class_14647def0_vtbl { FD_SLOTS_class_14647def0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647def0_vtbl) == 104, "");
#define FD_FIELDS_class_14647def0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint8_t _pad_0x38[4]; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint8_t _pad1_0x38[8]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_14647def0 { union { struct class_14647def0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647def0 
#ifdef __cplusplus
struct class_14647def0 * ctor(struct class_14647dd30 *a2, void *a3); uint64_t vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647def0) == 72, "");

struct class_14647dd30;
struct class_14647def0;

extern const uint8_t g_14647def0[];


#ifdef __cplusplus
}
#endif
