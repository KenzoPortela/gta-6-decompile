#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d8b90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d8b90_vtbl { FD_SLOTS_class_1463d8b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8b90_vtbl) == 24, "");
#define FD_FIELDS_class_1463d8b90
struct class_1463d8b90 { union { struct class_1463d8b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d8b90 
#ifdef __cplusplus
struct class_1463d6000 * vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d8b90) == 8, "");

struct class_1463d8b90;

extern const uint8_t g_1463d8b90[];

struct class_1463d8b90 *sub_1431c1810(void);

#ifdef __cplusplus
}
#endif
