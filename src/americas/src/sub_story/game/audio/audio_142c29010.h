#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146345b98 \
    fn_t vf0; \
    fn_t vf1;
struct class_146345b98_vtbl { FD_SLOTS_class_146345b98 } __attribute__((packed));
_Static_assert(sizeof(struct class_146345b98_vtbl) == 16, "");
#define FD_FIELDS_class_146345b98 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint8_t _pad_0x18[12]; \
    uint32_t f0x24_32;
struct class_146345b98 { union { struct class_146345b98_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146345b98 
#ifdef __cplusplus
struct class_146345b98 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146345b98) == 40, "");

struct class_146345b98;

void sub_142c29010(uint64_t a1, struct class_146345b98 *a2);

#ifdef __cplusplus
}
#endif
