#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647a6e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14647a6e0_vtbl { FD_SLOTS_class_14647a6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a6e0_vtbl) == 48, "");
#define FD_FIELDS_class_14647a6e0
struct class_14647a6e0 { union { struct class_14647a6e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a6e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a6e0) == 8, "");

struct class_14647a6e0;

extern const uint8_t g_14647a6e0[];

struct class_14647a6e0 *sub_143601a30(void);

#ifdef __cplusplus
}
#endif
