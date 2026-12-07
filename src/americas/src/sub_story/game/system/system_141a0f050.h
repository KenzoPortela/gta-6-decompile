#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0f080_0 s_140163360_0
#define s_1417ab090_0 s_140163360_0

#define FD_SLOTS_class_1463ada40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ada40_vtbl { FD_SLOTS_class_1463ada40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ada40_vtbl) == 24, "");
#define FD_FIELDS_class_1463ada40 \
    uint64_t f0x8_64;
struct class_1463ada40 { union { struct class_1463ada40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ada40 
#ifdef __cplusplus
void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ada40) == 16, "");

struct class_1463ada40;
struct s_140163360_0;
struct s_140163360_0;

int32_t sub_141a0f080(struct s_141a0f080_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
