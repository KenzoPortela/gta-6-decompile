#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c12160_32 s_14276f4e0_32

#define FD_SLOTS_class_1466fde70 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466fde70_vtbl { FD_SLOTS_class_1466fde70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fde70_vtbl) == 40, "");
#define FD_FIELDS_class_1466fde70 \
    uint64_t f0x8_64;
struct class_1466fde70 { union { struct class_1466fde70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fde70 
#ifdef __cplusplus
struct class_1466fde70 * deleting_dtor(uint32_t a2); void vf4(struct class_1466fde70 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fde70) == 16, "");

struct class_1466fde70;

extern const uint8_t g_1466fde70[];
extern uint8_t g_14aad4300[];

void class_1466fde70__ctor(struct class_1466fde70 *self);
void sub_144c12150(void);

#ifdef __cplusplus
}
#endif
