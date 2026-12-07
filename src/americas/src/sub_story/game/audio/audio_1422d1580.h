#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461a6330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461a6330_vtbl { FD_SLOTS_class_1461a6330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6330_vtbl) == 72, "");
#define FD_FIELDS_class_1461a6330
struct class_1461a6330 { union { struct class_1461a6330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461a6330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461a6330) == 8, "");

struct class_1461a6330;

extern const uint8_t g_1461a6330[];

struct class_1461a6330 *sub_1422d1580(void);
void sub_1422d15b0(uint64_t a1, struct class_1461a6330 *a2);

#ifdef __cplusplus
}
#endif
