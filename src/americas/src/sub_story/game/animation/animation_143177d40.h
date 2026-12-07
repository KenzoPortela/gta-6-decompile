#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463cf640 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_1463cf640_vtbl { FD_SLOTS_class_1463cf640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf640_vtbl) == 32, "");
#define FD_FIELDS_class_1463cf640
struct class_1463cf640 { union { struct class_1463cf640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf640 
#ifdef __cplusplus
struct class_1463cf640 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf640) == 8, "");

struct class_1463cf680;

extern const uint8_t g_1463cf680[];


#ifdef __cplusplus
}
#endif
