#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14661a750 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14661a750_vtbl { FD_SLOTS_class_14661a750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a750_vtbl) == 32, "");
#define FD_FIELDS_class_14661a750
struct class_14661a750 { union { struct class_14661a750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14661a750 } __attribute__((packed));
_Static_assert(sizeof(struct class_14661a750) == 8, "");

struct class_14661a750;

extern const uint8_t g_14661a750[];

struct class_14661a750 *sub_1443f4fa0(void);

#ifdef __cplusplus
}
#endif
