#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b1b40 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1461b1b40_vtbl { FD_SLOTS_class_1461b1b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1b40_vtbl) == 56, "");
#define FD_FIELDS_class_1461b1b40 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[24]; \
    uint64_t f0x28_64;
struct class_1461b1b40 { union { struct class_1461b1b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b1b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b1b40) == 48, "");

struct class_1461b1b40;

extern const uint8_t g_1461b1b40[];

struct class_1461b1b40 *sub_1422e5e70(void);
void sub_1422e5ec0(uint64_t a1, struct class_1461b1b40 *a2);

#ifdef __cplusplus
}
#endif
