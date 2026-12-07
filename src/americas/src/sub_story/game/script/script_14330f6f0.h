#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f0600 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0600_vtbl { FD_SLOTS_class_1463f0600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0600_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0600 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[167];
struct class_1463f0600 { union { struct class_1463f0600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0600 
#ifdef __cplusplus
struct class_1463f0600 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f0600 * deleting_dtor(uint32_t a2); struct class_1463f0600 * sub_1457337c0(void *a2); struct class_1463f0600 * sub_1457337d0(void *a2); struct class_1463f0600 * sub_1457337e0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0600) == 176, "");

struct class_1463f0600;

extern const uint8_t g_1463f0600[];


#ifdef __cplusplus
}
#endif
