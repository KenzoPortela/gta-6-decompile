#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410d6a00_1 s_1410d5e10_1

#define FD_SLOTS_class_1463f1a00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f1a00_vtbl { FD_SLOTS_class_1463f1a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1a00_vtbl) == 56, "");
#define FD_FIELDS_class_1463f1a00 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[87]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[4];
struct class_1463f1a00 { union { struct class_1463f1a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1a00 
#ifdef __cplusplus
struct class_1463f1a00 * ctor(struct s_1410d5e10_1 *a2, uint32_t a3); struct class_1463f1a00 * deleting_dtor(uint32_t a2); struct class_1463f1a00 * sub_144d96bd0(void *a2); struct class_1463f1a00 * sub_144d96be0(void *a2); struct class_1463f1a00 * sub_144d96bf0(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1a00) == 104, "");

struct class_1463f1a00;
struct s_1410d5e10_1;

extern const uint8_t g_1463f1a00[];


#ifdef __cplusplus
}
#endif
