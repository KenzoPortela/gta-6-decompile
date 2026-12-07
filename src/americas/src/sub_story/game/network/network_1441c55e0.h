#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b4f90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465b4f90_vtbl { FD_SLOTS_class_1465b4f90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4f90_vtbl) == 56, "");
#define FD_FIELDS_class_1465b4f90 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1465b4f90 { union { struct class_1465b4f90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b4f90 
#ifdef __cplusplus
struct class_1465b47c0 * vf4(struct s_1400095e0_32 *a2, struct s_140143bb0_42 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b4f90) == 24, "");

struct class_1465b4f90;

extern const uint8_t g_1465b4f90[];

struct class_1465b4f90 *sub_1441c55e0(void);

#ifdef __cplusplus
}
#endif
