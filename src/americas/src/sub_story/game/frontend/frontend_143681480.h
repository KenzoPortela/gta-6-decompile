#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146488530 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146488530_vtbl { FD_SLOTS_class_146488530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488530_vtbl) == 64, "");
#define FD_FIELDS_class_146488530 \
    uint64_t f0x8_64;
struct class_146488530 { union { struct class_146488530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146488530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146488530) == 16, "");

struct class_146488530;

extern const uint8_t g_146488530[];

void sub_143681480(uint64_t a1, struct class_146488530 *a2);

#ifdef __cplusplus
}
#endif
