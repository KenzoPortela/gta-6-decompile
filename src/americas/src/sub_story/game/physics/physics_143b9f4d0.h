#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533410 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533410_vtbl { FD_SLOTS_class_146533410 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533410_vtbl) == 56, "");
#define FD_FIELDS_class_146533410 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32;
struct class_146533410 { union { struct class_146533410_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533410 
#ifdef __cplusplus
int32_t vf4(struct s_145897d10_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533410) == 16, "");

struct class_146533410;

extern const uint8_t g_146533410[];

void sub_143b9f4d0(uint64_t a1, struct class_146533410 *a2);

#ifdef __cplusplus
}
#endif
