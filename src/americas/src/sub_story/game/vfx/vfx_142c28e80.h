#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146345bb8 \
    fn_t vf0; \
    fn_t vf1;
struct class_146345bb8_vtbl { FD_SLOTS_class_146345bb8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146345bb8_vtbl) == 16, "");
#define FD_FIELDS_class_146345bb8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[40]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[12];
struct class_146345bb8 { union { struct class_146345bb8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146345bb8 
#ifdef __cplusplus
struct class_146345bb8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146345bb8) == 80, "");

struct class_146345bb8;

void sub_142c28e80(uint64_t a1, struct class_146345bb8 *a2);

#ifdef __cplusplus
}
#endif
