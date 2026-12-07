#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146631220 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146631220_vtbl { FD_SLOTS_class_146631220 } __attribute__((packed));
_Static_assert(sizeof(struct class_146631220_vtbl) == 32, "");
#define FD_FIELDS_class_146631220 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8;
struct class_146631220 { union { struct class_146631220_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146631220 
#ifdef __cplusplus
struct class_146631220 * ctor(); struct class_146631220 * vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146631220) == 21, "");

struct class_146631220;

struct class_146631220 *class_14631cad0__vf1(void);

#ifdef __cplusplus
}
#endif
