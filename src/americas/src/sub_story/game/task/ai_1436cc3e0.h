#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625ab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625ab0_vtbl { FD_SLOTS_class_146625ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625ab0_vtbl) == 48, "");
#define FD_FIELDS_class_146625ab0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint64_t f0x10_64; \
        }; \
    };
struct class_146625ab0 { union { struct class_146625ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625ab0 
#ifdef __cplusplus
uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625ab0) == 24, "");

struct class_146625ab0;

extern const uint8_t g_146625ab0[];

struct class_146625ab0 *sub_1436cc3e0(void);

#ifdef __cplusplus
}
#endif
