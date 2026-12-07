#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668e1f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e1f0_vtbl { FD_SLOTS_class_14668e1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e1f0_vtbl) == 24, "");
#define FD_FIELDS_class_14668e1f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14668e1f0 { union { struct class_14668e1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e1f0 
#ifdef __cplusplus
struct class_14668e1f0 * ctor(); struct class_14668e1f0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e1f0) == 40, "");

struct class_14668e1f0;

extern const uint8_t g_14668e1f0[];

struct class_14668e1f0 *sub_1448d0770(void);
void sub_1448d07a0(uint64_t a1, struct class_14668e1f0 *a2);

#ifdef __cplusplus
}
#endif
