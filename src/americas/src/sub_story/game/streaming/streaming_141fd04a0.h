#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c970 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14634c970_vtbl { FD_SLOTS_class_14634c970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c970_vtbl) == 40, "");
#define FD_FIELDS_class_14634c970
struct class_14634c970 { union { struct class_14634c970_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c970 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c970) == 8, "");

struct class_14634c970;

extern const uint8_t g_14634c970[];

struct class_14634c970 *sub_141fd04a0(void);

#ifdef __cplusplus
}
#endif
