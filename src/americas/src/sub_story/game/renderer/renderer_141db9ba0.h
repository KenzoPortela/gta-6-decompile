#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ecb00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11;
struct class_1463ecb00_vtbl { FD_SLOTS_class_1463ecb00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecb00_vtbl) == 96, "");
#define FD_FIELDS_class_1463ecb00 \
    uint8_t f0x8_8;
struct class_1463ecb00 { union { struct class_1463ecb00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ecb00 
#ifdef __cplusplus
struct class_1463ecb00 * ctor(struct s_140051d40_34 *a2, struct s_140051d40_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecb00) == 9, "");
#define s_141db9ba0_32 class_146628a10

void sub_141db9ba0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
