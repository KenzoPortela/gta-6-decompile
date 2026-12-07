#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14619b1c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14619b1c0_vtbl { FD_SLOTS_class_14619b1c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619b1c0_vtbl) == 72, "");
#define FD_FIELDS_class_14619b1c0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint8_t f0x28_8; \
    uint8_t f0x29_8; \
    uint8_t f0x2a_8; \
    uint8_t f0x2b_8; \
    uint32_t f0x2c_32;
struct class_14619b1c0 { union { struct class_14619b1c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619b1c0 
#ifdef __cplusplus
int32_t vf7(struct s_140003730_35 *a2); struct class_14619b1c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619b1c0) == 48, "");

struct class_14619b1c0;

void sub_14224a330(uint64_t a1, struct class_14619b1c0 *a2);

#ifdef __cplusplus
}
#endif
