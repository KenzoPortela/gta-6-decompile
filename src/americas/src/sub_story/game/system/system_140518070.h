#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d7480 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6__purecall; \
    fn_t vf7__purecall; \
    fn_t vf8__purecall; \
    fn_t vf9__purecall;
struct class_1463d7480_vtbl { FD_SLOTS_class_1463d7480 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7480_vtbl) == 80, "");
#define FD_FIELDS_class_1463d7480
struct class_1463d7480 { union { struct class_1463d7480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d7480 
#ifdef __cplusplus
struct class_1463d7480 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d7480) == 8, "");

struct class_1463d7480;
struct class_1463d74d0;

extern const uint8_t g_1463d7480[];
extern const uint8_t g_1463d74d0[];


#ifdef __cplusplus
}
#endif
