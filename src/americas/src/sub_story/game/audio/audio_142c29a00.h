#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634b2c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14634b2c0_vtbl { FD_SLOTS_class_14634b2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634b2c0_vtbl) == 56, "");
#define FD_FIELDS_class_14634b2c0
struct class_14634b2c0 { union { struct class_14634b2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634b2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634b2c0) == 8, "");

struct class_14634b2c0;

extern const uint8_t g_14634b2c0[];

struct class_14634b2c0 *sub_142c29a00(void);

#ifdef __cplusplus
}
#endif
