#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c3a40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465c3a40_vtbl { FD_SLOTS_class_1465c3a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3a40_vtbl) == 112, "");
#define FD_SLOTS_class_1465c39d0 FD_SLOTS_class_1465c3a40
struct class_1465c39d0_vtbl { FD_SLOTS_class_1465c39d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c39d0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c3a40 \
    uint64_t f0x8_64;
struct class_1465c3a40 { union { struct class_1465c3a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3a40 
#ifdef __cplusplus
struct class_1465c3a40 * ctor(uint64_t a2); uint64_t vf3(void *a2); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3a40) == 16, "");
#define FD_FIELDS_class_1465c39d0 FD_FIELDS_class_1465c3a40
struct class_1465c39d0 { union { struct class_1465c39d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c39d0 
#ifdef __cplusplus
int8_t vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c39d0) == 16, "");

struct class_1465c39d0;

extern const uint8_t g_1465c39d0[];

struct class_1465c39d0 *sub_144284480(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
