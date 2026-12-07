#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f780 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14653f780_vtbl { FD_SLOTS_class_14653f780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f780_vtbl) == 48, "");
#define FD_FIELDS_class_14653f780 \
    uint8_t _pad_0x8[32];
struct class_14653f780 { union { struct class_14653f780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f780 
#ifdef __cplusplus
struct class_14653f780 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f780) == 40, "");

struct class_14653f780;

extern const uint8_t g_14653f780[];


#ifdef __cplusplus
}
#endif
