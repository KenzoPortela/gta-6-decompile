#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661a770 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14661a770_vtbl { FD_SLOTS_class_14661a770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a770_vtbl) == 32, "");
#define FD_FIELDS_class_14661a770
struct class_14661a770 { union { struct class_14661a770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661a770 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a770) == 8, "");

struct class_14661a770;

extern const uint8_t g_14661a770[];

struct class_14661a770 *sub_1443f4f40(void);

#ifdef __cplusplus
}
#endif
