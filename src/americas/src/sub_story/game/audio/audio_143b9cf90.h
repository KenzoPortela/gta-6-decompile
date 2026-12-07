#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465342e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465342e0_vtbl { FD_SLOTS_class_1465342e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465342e0_vtbl) == 80, "");
#define FD_FIELDS_class_1465342e0 \
    uint8_t _pad_0x8[8]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_1465342e0 { union { struct class_1465342e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465342e0 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465342e0) == 24, "");

struct class_1465342e0;

extern const uint8_t g_1465342e0[];

void sub_143b9cf90(uint64_t a1, struct class_1465342e0 *a2);

#ifdef __cplusplus
}
#endif
