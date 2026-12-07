#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d1c00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465d1c00_vtbl { FD_SLOTS_class_1465d1c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1c00_vtbl) == 80, "");
#define FD_FIELDS_class_1465d1c00 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[32]; \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[16]; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[3]; \
    uint64_t f0x4c_64; \
    uint32_t f0x54_32;
struct class_1465d1c00 { union { struct class_1465d1c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1c00 
#ifdef __cplusplus
struct s_140003340_34 * vf7(); struct s_140050480_35 * vf4(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1c00) == 88, "");

struct class_1465d1c00;

extern const uint8_t g_1465d1c00[];

struct class_1465d1c00 *class_1465c9560__vf1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
