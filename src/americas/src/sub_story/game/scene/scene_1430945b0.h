#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463c9030 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463c9030_vtbl { FD_SLOTS_class_1463c9030 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9030_vtbl) == 24, "");
#define FD_FIELDS_class_1463c9030 \
    union { uint32_t f0x8_32; float f0x8_f32; }; \
    uint8_t _pad_0xc[4];
struct class_1463c9030 { union { struct class_1463c9030_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c9030 
#ifdef __cplusplus
struct class_1463c9030 * ctor(); uint64_t vf1(void *a2, void *a3, struct s_140001440_32 *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c9030) == 16, "");

struct class_1463c9030;

void sub_1430945b0(uint64_t a1, struct class_1463c9030 *a2);

#ifdef __cplusplus
}
#endif
