#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d54d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463d54d0_vtbl { FD_SLOTS_class_1463d54d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d54d0_vtbl) == 48, "");
#define FD_FIELDS_class_1463d54d0 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463d54d0 { union { struct class_1463d54d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d54d0 
#ifdef __cplusplus
struct class_1463d54d0 * ctor(); struct class_1463d54d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d54d0) == 48, "");

struct class_1463d54d0;

extern const uint8_t g_1463d54d0[];

struct class_1463d54d0 *sub_1431c4fd0(void);
void sub_1431c5000(uint64_t a1, struct class_1463d54d0 *a2);

#ifdef __cplusplus
}
#endif
