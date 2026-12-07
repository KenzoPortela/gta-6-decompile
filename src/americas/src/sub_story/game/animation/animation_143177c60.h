#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d25e0 \
    fn_t vf0; \
    fn_t vf1;
struct class_1463d25e0_vtbl { FD_SLOTS_class_1463d25e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d25e0_vtbl) == 16, "");
#define FD_FIELDS_class_1463d25e0
struct class_1463d25e0 { union { struct class_1463d25e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d25e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d25e0) == 8, "");

struct class_1463d25e0;

extern const uint8_t g_1463d25e0[];

struct class_1463d25e0 *sub_143177c60(void);
void sub_143177c90(uint64_t a1, struct class_1463d25e0 *a2);

#ifdef __cplusplus
}
#endif
