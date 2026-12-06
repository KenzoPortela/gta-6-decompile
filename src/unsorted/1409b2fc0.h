#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630abf0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
#define FD_SLOTS_class_146309480 FD_SLOTS_class_14630abf0 \
    fn_t vf11;
struct class_146309480_vtbl { FD_SLOTS_class_146309480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309480_vtbl) == 96, "");
#define FD_SLOTS_class_146624760 FD_SLOTS_class_146309480
struct class_146624760_vtbl { FD_SLOTS_class_146624760 } __attribute__((packed));
_Static_assert(sizeof(struct class_146624760_vtbl) == 96, "");
#define FD_FIELDS_class_14630abf0
#define FD_FIELDS_class_146309480 FD_FIELDS_class_14630abf0 \
    union { \
        struct __attribute__((packed)) { \
            uint16_t f0x8_16; \
            uint8_t _pad_0xa[2]; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[7]; \
            uint64_t f0x18_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[4]; \
            uint64_t f0xc_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_146309480 { union { struct class_146309480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309480 
#ifdef __cplusplus
int8_t vf4(); struct class_146309480 * ctor(uint16_t a2, uint32_t a3); struct class_146309480 * ctor_2(uint16_t a2, struct s_1404372d0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309480) == 32, "");
#define FD_FIELDS_class_146624760 FD_FIELDS_class_146309480 \
    uint8_t _pad_0x20[24]; \
    uint64_t f0x38_64;
struct class_146624760 { union { struct class_146624760_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146624760 
#ifdef __cplusplus
struct class_146624760 * ctor(uint16_t a2, uint32_t a3, void *a4); struct class_146624760 * ctor_2(uint32_t a2); struct class_146624760 * vf0(uint32_t a2); struct class_146624760 * vf3(); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146624760) == 64, "");
#define s_1409b2fc0_32 class_146628a10

struct class_146624760;

extern const uint8_t g_146624760[];


#ifdef __cplusplus
}
#endif
