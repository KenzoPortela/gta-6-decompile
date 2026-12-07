#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639a670 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14639a670_vtbl { FD_SLOTS_class_14639a670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639a670_vtbl) == 24, "");
#define FD_FIELDS_class_14639a670 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14639a670 { union { struct class_14639a670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a670 
#ifdef __cplusplus
struct class_14639a670 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a670) == 16, "");

struct class_14639a670;

extern const uint8_t g_14639a670[];

struct class_14639a670 *sub_142f1c8d0(void);
void sub_142f1c900(uint64_t a1, struct class_14639a670 *a2);

#ifdef __cplusplus
}
#endif
