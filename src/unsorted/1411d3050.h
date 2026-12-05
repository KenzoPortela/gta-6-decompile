#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639bab0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5;
struct class_14639bab0_vtbl { FD_SLOTS_class_14639bab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639bab0_vtbl) == 48, "");
#define FD_FIELDS_class_14639bab0 \
    uint32_t f0x8_32;
struct class_14639bab0 { union { struct class_14639bab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639bab0 
#ifdef __cplusplus
struct class_14639bab0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639bab0) == 12, "");

struct class_14639ca80;

extern const uint8_t g_14639ca80[];


#ifdef __cplusplus
}
#endif
