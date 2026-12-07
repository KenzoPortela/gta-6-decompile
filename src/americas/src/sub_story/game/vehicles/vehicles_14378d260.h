#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14650ec60 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14650ec60_vtbl { FD_SLOTS_class_14650ec60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ec60_vtbl) == 72, "");
#define FD_FIELDS_class_14650ec60 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14650ec60 { union { struct class_14650ec60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ec60 
#ifdef __cplusplus
int32_t vf6(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ec60) == 16, "");

struct class_14650ec60;

extern const uint8_t g_14650ec60[];

void sub_14378d260(uint64_t a1, struct class_14650ec60 *a2);

#ifdef __cplusplus
}
#endif
