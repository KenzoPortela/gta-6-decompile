#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463020a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4;
struct class_1463020a0_vtbl { FD_SLOTS_class_1463020a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463020a0_vtbl) == 40, "");
#define FD_FIELDS_class_1463020a0 \
    uint8_t _pad_0x8[24];
struct class_1463020a0 { union { struct class_1463020a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463020a0 
#ifdef __cplusplus
struct class_1463020a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463020a0) == 32, "");

struct class_1463020a0;

extern const uint8_t g_1463020a0[];

struct class_1463020a0 *sub_141fb6be0(void);

#ifdef __cplusplus
}
#endif
