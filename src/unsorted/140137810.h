#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140137810_32 s_140077fc0_33

#define FD_SLOTS_class_14659e690 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14659e690_vtbl { FD_SLOTS_class_14659e690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659e690_vtbl) == 48, "");
#define FD_FIELDS_class_14659e690 \
    uint64_t f0x8_64;
struct class_14659e690 { union { struct class_14659e690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659e690 
#ifdef __cplusplus
void dtor(); void vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659e690) == 16, "");

struct class_14659e690;

extern const uint8_t g_1466de9d1[];

int32_t class_14659e690__vf5(struct class_14659e690 *self);

#ifdef __cplusplus
}
#endif
