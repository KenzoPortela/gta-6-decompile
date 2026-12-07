#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e130 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647e130_vtbl { FD_SLOTS_class_14647e130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e130_vtbl) == 32, "");
#define FD_FIELDS_class_14647e130 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14647e130 { union { struct class_14647e130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e130 
#ifdef __cplusplus
struct class_14647e130 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e130) == 16, "");

struct class_14647e130;

extern const uint8_t g_14647e130[];

struct class_14647e130 *sub_143642830(void);
void sub_143642860(uint64_t a1, struct class_14647e130 *a2);

#ifdef __cplusplus
}
#endif
