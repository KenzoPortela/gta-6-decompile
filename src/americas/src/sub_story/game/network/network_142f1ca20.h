#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463aa1d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1463aa1d0_vtbl { FD_SLOTS_class_1463aa1d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa1d0_vtbl) == 48, "");
#define FD_FIELDS_class_1463aa1d0 \
    uint8_t _pad_0x8[48];
struct class_1463aa1d0 { union { struct class_1463aa1d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa1d0 
#ifdef __cplusplus
struct class_1463aa1d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa1d0) == 56, "");

struct class_1463aa1d0;

extern const uint8_t g_1463aa1d0[];

struct class_1463aa1d0 *sub_142f1ca20(void);

#ifdef __cplusplus
}
#endif
