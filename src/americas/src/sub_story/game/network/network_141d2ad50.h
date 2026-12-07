#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14651ef70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14651ef70_vtbl { FD_SLOTS_class_14651ef70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef70_vtbl) == 32, "");
#define FD_FIELDS_class_14651ef70 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[464]; \
    uint32_t f0x1e0_32; \
    uint8_t _pad_0x1e4[12]; \
    uint32_t f0x1f0_32; \
    uint8_t _pad_0x1f4[12]; \
    uint32_t f0x200_32; \
    uint32_t f0x204_32; \
    uint8_t _pad_0x208[63]; \
    uint32_t f0x247_32;
struct class_14651ef70 { union { struct class_14651ef70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651ef70 
#ifdef __cplusplus
struct class_14651ef70 * ctor(); struct class_14651ef70 * sub_145ef5210(void *a2); struct class_14651ef70 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651ef70) == 587, "");

struct class_14651ef70;

extern uint8_t g_14ab60a50[];


#ifdef __cplusplus
}
#endif
