#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ad9c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463ad9c0_vtbl { FD_SLOTS_class_1463ad9c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ad9c0_vtbl) == 24, "");
#define FD_FIELDS_class_1463ad9c0 \
    uint8_t _pad_0x8[16];
struct class_1463ad9c0 { union { struct class_1463ad9c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ad9c0 
#ifdef __cplusplus
void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ad9c0) == 24, "");

struct class_1463ad9c0;

extern const uint8_t g_1463ad9c0[];

struct class_1463ad9c0 *sub_141fe83a0(void);

#ifdef __cplusplus
}
#endif
