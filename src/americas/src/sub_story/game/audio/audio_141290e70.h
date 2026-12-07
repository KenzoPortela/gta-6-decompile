#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141290e70_32 s_140057810_32

#define FD_SLOTS_class_1461af2c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461af2c0_vtbl { FD_SLOTS_class_1461af2c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461af2c0_vtbl) == 72, "");
#define FD_FIELDS_class_1461af2c0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_1461af2c0 { union { struct class_1461af2c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461af2c0 
#ifdef __cplusplus
struct class_1461af2c0 * vf4(uint64_t a2); uint64_t vf6(); void vf8(struct class_1461af2c0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461af2c0) == 24, "");

struct class_1461af2c0;


#ifdef __cplusplus
}
#endif
