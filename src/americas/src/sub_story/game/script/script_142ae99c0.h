#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463231f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1463231f0_vtbl { FD_SLOTS_class_1463231f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463231f0_vtbl) == 32, "");
#define FD_FIELDS_class_1463231f0 \
    uint8_t _pad_0x8[56];
struct class_1463231f0 { union { struct class_1463231f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463231f0 
#ifdef __cplusplus
struct class_1463231f0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463231f0) == 64, "");

struct class_1463231f0;

struct class_1463231f0 *sub_142ae99c0(void);

#ifdef __cplusplus
}
#endif
