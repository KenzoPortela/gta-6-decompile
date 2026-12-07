#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14633f040 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14633f040_vtbl { FD_SLOTS_class_14633f040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633f040_vtbl) == 40, "");
#define FD_FIELDS_class_14633f040 \
    uint8_t _pad_0x8[24]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[15];
struct class_14633f040 { union { struct class_14633f040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633f040 
#ifdef __cplusplus
struct class_14633f040 * ctor(); void vf3(struct s_14000a5e0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633f040) == 48, "");

struct class_14633f040;

void sub_142bea720(uint64_t a1, struct class_14633f040 *a2);

#ifdef __cplusplus
}
#endif
