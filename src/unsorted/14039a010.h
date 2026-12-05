#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465e77d0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall;
struct class_1465e77d0_vtbl { FD_SLOTS_class_1465e77d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e77d0_vtbl) == 72, "");
#define FD_FIELDS_class_1465e77d0 \
    uint8_t f0x8_8;
struct class_1465e77d0 { union { struct class_1465e77d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e77d0 
#ifdef __cplusplus
struct class_1465e77d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e77d0) == 9, "");

struct class_1465e77d0;
struct class_1465e85b0;

extern const uint8_t g_1465e77d0[];
extern const uint8_t g_1465e85b0[];


#ifdef __cplusplus
}
#endif
