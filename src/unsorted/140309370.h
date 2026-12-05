#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14630e670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14630e670_vtbl { FD_SLOTS_class_14630e670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e670_vtbl) == 32, "");
#define FD_SLOTS_class_14630e6f0 FD_SLOTS_class_14630e670
struct class_14630e6f0_vtbl { FD_SLOTS_class_14630e6f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630e6f0_vtbl) == 32, "");
#define FD_FIELDS_class_14630e670 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[3]; \
    uint32_t f0xc_32;
struct class_14630e670 { union { struct class_14630e670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e670 
#ifdef __cplusplus
struct class_14630e670 * ctor(uint32_t a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e670) == 16, "");
#define FD_FIELDS_class_14630e6f0 FD_FIELDS_class_14630e670
struct class_14630e6f0 { union { struct class_14630e6f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630e6f0 
#ifdef __cplusplus
struct class_14630e6f0 * ctor(uint8_t a2, uint32_t a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630e6f0) == 16, "");

struct class_14630e670;
struct class_14630e6f0;

extern const uint8_t g_14630e670[];
extern const uint8_t g_14630e6f0[];


#ifdef __cplusplus
}
#endif
