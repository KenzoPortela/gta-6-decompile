#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146533d80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146533d80_vtbl { FD_SLOTS_class_146533d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146533d80_vtbl) == 56, "");
#define FD_FIELDS_class_146533d80 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146533d80 { union { struct class_146533d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146533d80 
#ifdef __cplusplus
int8_t vf4(struct s_143b9dd60_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146533d80) == 16, "");

struct class_146533d80;

extern const uint8_t g_146533d80[];

void sub_143b9dd20(uint64_t a1, struct class_146533d80 *a2);

#ifdef __cplusplus
}
#endif
