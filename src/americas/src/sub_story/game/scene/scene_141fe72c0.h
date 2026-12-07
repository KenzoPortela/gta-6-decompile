#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ae880 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae880_vtbl { FD_SLOTS_class_1463ae880 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae880_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae880 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64;
struct class_1463ae880 { union { struct class_1463ae880_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae880 
#ifdef __cplusplus
int8_t vf2(); struct class_1463ae880 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae880) == 56, "");

struct class_1463ae880;

extern const uint8_t g_1463ae880[];

struct class_1463ae880 *sub_141fe72c0(void);

#ifdef __cplusplus
}
#endif
