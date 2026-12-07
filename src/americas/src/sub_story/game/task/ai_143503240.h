#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14641a800 \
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
struct class_14641a800_vtbl { FD_SLOTS_class_14641a800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a800_vtbl) == 112, "");
#define FD_SLOTS_class_14641a790 FD_SLOTS_class_14641a800
struct class_14641a790_vtbl { FD_SLOTS_class_14641a790 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641a790_vtbl) == 112, "");
#define FD_FIELDS_class_14641a800 \
    uint64_t f0x8_64;
struct class_14641a800 { union { struct class_14641a800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a800 
#ifdef __cplusplus
struct class_14641a800 * ctor(uint64_t a2); uint64_t vf3(void *a2); uint64_t vf5(); void * vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a800) == 16, "");
#define FD_FIELDS_class_14641a790 FD_FIELDS_class_14641a800
struct class_14641a790 { union { struct class_14641a790_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641a790 
#ifdef __cplusplus
int8_t vf6(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641a790) == 16, "");

struct class_14641a790;

extern const uint8_t g_14641a790[];

struct class_14641a790 *sub_143503240(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
