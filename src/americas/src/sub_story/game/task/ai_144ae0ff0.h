#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ae0ff0_1 s_140fab050_1

#define FD_SLOTS_class_1466d2690 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466d2690_vtbl { FD_SLOTS_class_1466d2690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2690_vtbl) == 16, "");
#define FD_FIELDS_class_1466d2690 \
    union { uint32_t f0x8_32; float f0x8_f32; };
struct class_1466d2690 { union { struct class_1466d2690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2690 
#ifdef __cplusplus
float vf0(struct s_140fab050_1 *a2, void *a3); float vf1(float a2); struct class_1466d2690 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2690) == 12, "");

struct class_1466d2690;
struct s_140fab050_1;


#ifdef __cplusplus
}
#endif
