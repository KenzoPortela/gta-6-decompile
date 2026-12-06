#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463357e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463357e0_vtbl { FD_SLOTS_class_1463357e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463357e0_vtbl) == 16, "");
#define FD_SLOTS_class_146335800 FD_SLOTS_class_1463357e0
struct class_146335800_vtbl { FD_SLOTS_class_146335800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335800_vtbl) == 16, "");
#define FD_FIELDS_class_1463357e0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint16_t f0x28_16; \
    uint8_t _pad_0x2a[2]; \
    uint32_t f0x2c_32;
struct class_1463357e0 { union { struct class_1463357e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463357e0 
#ifdef __cplusplus
struct class_1463357e0 * ctor(); struct class_1463357e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463357e0) == 48, "");
#define FD_FIELDS_class_146335800 FD_FIELDS_class_1463357e0 \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146335800 { union { struct class_146335800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335800 
#ifdef __cplusplus
struct class_146335800 * ctor(); struct class_146335800 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335800) == 64, "");

struct class_146335800;

extern const uint8_t g_146335800[];

struct class_146335800 *sub_1410ff150(void);

#ifdef __cplusplus
}
#endif
