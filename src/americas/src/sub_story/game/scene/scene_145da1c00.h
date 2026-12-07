#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14652ce80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14652ce80_vtbl { FD_SLOTS_class_14652ce80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ce80_vtbl) == 48, "");
#define FD_FIELDS_class_14652ce80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_14652ce80 { union { struct class_14652ce80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652ce80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652ce80) == 24, "");

struct class_14652ce80;

extern const uint8_t g_14652ce80[];

struct class_14652ce80 *sub_145da1c00(void);

#ifdef __cplusplus
}
#endif
