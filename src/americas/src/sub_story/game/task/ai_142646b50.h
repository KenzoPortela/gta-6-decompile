#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205b90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146205b90_vtbl { FD_SLOTS_class_146205b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205b90_vtbl) == 32, "");
#define FD_FIELDS_class_146205b90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146205b90 { union { struct class_146205b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205b90 
#ifdef __cplusplus
uint64_t vf2(struct s_1400016d0_33 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146205b90) == 24, "");

struct class_146205b90;

extern const uint8_t g_146205b90[];

void sub_142646b50(uint64_t a1, struct class_146205b90 *a2);

#ifdef __cplusplus
}
#endif
