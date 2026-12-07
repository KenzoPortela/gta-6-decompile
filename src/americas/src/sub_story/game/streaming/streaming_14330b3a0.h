#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14330b460_1 s_140001440_32

#define FD_SLOTS_class_1463ec3e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463ec3e0_vtbl { FD_SLOTS_class_1463ec3e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec3e0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ec3e0 \
    uint8_t f0x8_8;
struct class_1463ec3e0 { union { struct class_1463ec3e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ec3e0 
#ifdef __cplusplus
struct class_1463ec3e0 * ctor(struct s_140001440_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ec3e0) == 9, "");
#define s_14330b3a0_32 class_146628a10

struct class_1463ec3e0;
struct s_140001440_32;

extern const uint8_t g_1463ec3e0[];

void sub_14330b3a0(void *a1);

#ifdef __cplusplus
}
#endif
