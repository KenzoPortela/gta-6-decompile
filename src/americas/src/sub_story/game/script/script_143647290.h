#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146483a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146483a80_vtbl { FD_SLOTS_class_146483a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483a80_vtbl) == 48, "");
#define FD_FIELDS_class_146483a80
struct class_146483a80 { union { struct class_146483a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483a80) == 8, "");

struct class_146483a80;

extern const uint8_t g_146483a80[];

struct class_146483a80 *sub_143647290(void);

#ifdef __cplusplus
}
#endif
