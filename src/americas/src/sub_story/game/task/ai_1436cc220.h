#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146625ae0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_146625ae0_vtbl { FD_SLOTS_class_146625ae0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146625ae0_vtbl) == 48, "");
#define FD_FIELDS_class_146625ae0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint8_t _pad_0x1a[5]; \
            uint8_t f0x1f_8; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146625ae0 { union { struct class_146625ae0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146625ae0 
#ifdef __cplusplus
struct class_146625ae0 * deleting_dtor(uint32_t a2); uint64_t vf4(struct class_1464de9c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146625ae0) == 40, "");

struct class_146625ae0;

extern const uint8_t g_146625ae0[];

struct class_146625ae0 *sub_1436cc220(void);

#ifdef __cplusplus
}
#endif
