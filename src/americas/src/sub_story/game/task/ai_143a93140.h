#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146528378 \
    fn_t vf0; \
    fn_t vf1;
struct class_146528378_vtbl { FD_SLOTS_class_146528378 } __attribute__((packed));
_Static_assert(sizeof(struct class_146528378_vtbl) == 16, "");
#define FD_FIELDS_class_146528378 \
    uint8_t _pad_0x8[40];
struct class_146528378 { union { struct class_146528378_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146528378 
#ifdef __cplusplus
struct class_146528378 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146528378) == 48, "");

struct class_146528378;

extern const uint8_t g_146528378[];

struct class_146528378 *sub_143a93140(void);
void sub_143a93170(uint64_t a1, struct class_146528378 *a2);

#ifdef __cplusplus
}
#endif
