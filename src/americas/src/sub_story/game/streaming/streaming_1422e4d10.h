#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b1c70 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461b1c70_vtbl { FD_SLOTS_class_1461b1c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1c70_vtbl) == 48, "");
#define FD_FIELDS_class_1461b1c70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1461b1c70 { union { struct class_1461b1c70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1c70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1c70) == 16, "");

struct class_1461b1c70;

extern const uint8_t g_1461b1c70[];

struct class_1461b1c70 *sub_1422e4d10(void);
void sub_1422e4d40(uint64_t a1, struct class_1461b1c70 *a2);

#ifdef __cplusplus
}
#endif
