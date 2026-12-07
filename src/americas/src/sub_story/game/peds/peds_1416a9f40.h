#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323ad0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323ad0_vtbl { FD_SLOTS_class_146323ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323ad0_vtbl) == 48, "");
#define FD_FIELDS_class_146323ad0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[10]; \
            uint16_t f0x12_16; \
        }; \
    };
struct class_146323ad0 { union { struct class_146323ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323ad0 
#ifdef __cplusplus
struct class_146323ad0 * ctor(); struct class_146323ad0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323ad0) == 32, "");

struct class_146323ad0;

extern const uint8_t g_146323ad0[];


#ifdef __cplusplus
}
#endif
