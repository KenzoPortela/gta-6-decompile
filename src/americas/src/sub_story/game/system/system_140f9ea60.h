#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463256f0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463256f0_vtbl { FD_SLOTS_class_1463256f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463256f0_vtbl) == 56, "");
#define FD_FIELDS_class_1463256f0 \
    uint32_t f0x8_32;
struct class_1463256f0 { union { struct class_1463256f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463256f0 
#ifdef __cplusplus
struct class_1463256f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463256f0) == 12, "");

struct class_1463256f0;
struct class_146325730;

extern const uint8_t g_1463256f0[];
extern const uint8_t g_146325730[];


#ifdef __cplusplus
}
#endif
