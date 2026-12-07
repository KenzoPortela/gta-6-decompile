#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668e2f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e2f0_vtbl { FD_SLOTS_class_14668e2f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e2f0_vtbl) == 24, "");
#define FD_FIELDS_class_14668e2f0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14668e2f0 { union { struct class_14668e2f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e2f0 
#ifdef __cplusplus
struct class_14668e2f0 * ctor(); struct class_14668e2f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e2f0) == 32, "");

struct class_14668e2f0;

extern const uint8_t g_14668e2f0[];

struct class_14668e2f0 *sub_1448d0210(void);
void sub_1448d0240(uint64_t a1, struct class_14668e2f0 *a2);

#ifdef __cplusplus
}
#endif
