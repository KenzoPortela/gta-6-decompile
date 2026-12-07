#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146542e70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146542e70_vtbl { FD_SLOTS_class_146542e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542e70_vtbl) == 48, "");
#define FD_FIELDS_class_146542e70
struct class_146542e70 { union { struct class_146542e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146542e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146542e70) == 8, "");

struct class_146542e70;

extern const uint8_t g_146542e70[];

struct class_146542e70 *sub_143ced1e0(void);

#ifdef __cplusplus
}
#endif
