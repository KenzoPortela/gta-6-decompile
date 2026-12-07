#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671ce78 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671ce78_vtbl { FD_SLOTS_class_14671ce78 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce78_vtbl) == 16, "");
#define FD_SLOTS_class_14671e088 FD_SLOTS_class_14671ce78
struct class_14671e088_vtbl { FD_SLOTS_class_14671e088 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671e088_vtbl) == 16, "");
#define FD_FIELDS_class_14671ce78 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671ce78 { union { struct class_14671ce78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ce78 
#ifdef __cplusplus
struct class_14671ce78 * ctor(); struct class_14671ce78 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ce78) == 32, "");
#define FD_FIELDS_class_14671e088 FD_FIELDS_class_14671ce78 \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_14671e088 { union { struct class_14671e088_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671e088 
#ifdef __cplusplus
struct class_14671e088 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671e088) == 48, "");

struct class_14671e088;

extern const uint8_t g_14671e088[];

struct class_14671e088 *sub_144ca69d0(void);
void sub_144ca6a20(uint64_t a1, struct class_14671e088 *a2);

#ifdef __cplusplus
}
#endif
