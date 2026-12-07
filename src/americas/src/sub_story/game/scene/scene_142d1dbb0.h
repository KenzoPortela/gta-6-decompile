#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146376160 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146376160_vtbl { FD_SLOTS_class_146376160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376160_vtbl) == 40, "");
#define FD_FIELDS_class_146376160 \
    uint8_t _pad_0x8[8];
struct class_146376160 { union { struct class_146376160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376160 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376160) == 16, "");

struct class_146376160;

extern const uint8_t g_146376160[];

struct class_146376160 *sub_142d1dbb0(void);
void sub_142d1dbe0(uint64_t a1, struct class_146376160 *a2);

#ifdef __cplusplus
}
#endif
