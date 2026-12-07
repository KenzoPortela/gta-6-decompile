#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d3d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5;
struct class_14647d3d0_vtbl { FD_SLOTS_class_14647d3d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d3d0_vtbl) == 48, "");
#define FD_FIELDS_class_14647d3d0 \
    union { uint64_t f0x8_64; struct class_14647d400 *f0x8_p; }; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14647d3d0 { union { struct class_14647d3d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d3d0 
#ifdef __cplusplus
struct class_14647d3d0 * ctor(struct class_14647d400 *a2); struct class_14647d3d0 * deleting_dtor(uint32_t a2); uint64_t vf4(); uint64_t vf5(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d3d0) == 40, "");
#define s_1436490b0_1 class_14647d400

struct class_14647d3d0;
struct class_14647d400;

extern const uint8_t g_14647d3d0[];

int8_t class_14647d3d0__vf0(uint64_t a1, uint32_t a2);
void *class_14647d3d0__vf1(uint64_t a1, void *a2);
void *sub_1436491e0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
