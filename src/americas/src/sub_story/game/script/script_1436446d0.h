#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146483d20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146483d20_vtbl { FD_SLOTS_class_146483d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483d20_vtbl) == 24, "");
#define FD_FIELDS_class_146483d20
struct class_146483d20 { union { struct class_146483d20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483d20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483d20) == 8, "");

struct class_146483d20;

extern const uint8_t g_146483d20[];

struct class_146483d20 *sub_1436446d0(void);

#ifdef __cplusplus
}
#endif
