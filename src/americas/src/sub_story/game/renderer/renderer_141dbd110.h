#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ecbc0 \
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
struct class_1463ecbc0_vtbl { FD_SLOTS_class_1463ecbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecbc0_vtbl) == 96, "");
#define FD_FIELDS_class_1463ecbc0 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8;
struct class_1463ecbc0 { union { struct class_1463ecbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ecbc0 
#ifdef __cplusplus
struct class_1463ecbc0 * ctor(struct class_146399310 *a2, uint8_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ecbc0) == 17, "");
#define s_141dbd110_32 class_146628a10

#define s_145b9ae70_1 class_146399310
struct class_146399310;

void sub_141dbd110(struct s_145b9ae70_1 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
