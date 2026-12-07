#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647e170_vtbl { FD_SLOTS_class_14647e170 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e170_vtbl) == 32, "");
#define FD_FIELDS_class_14647e170 \
    uint8_t _pad_0x8[24];
struct class_14647e170 { union { struct class_14647e170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e170 
#ifdef __cplusplus
struct class_14647e170 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e170) == 32, "");

struct class_14647e170;

extern const uint8_t g_14647e170[];

struct class_14647e170 *sub_143642670(void);
void sub_1436426a0(uint64_t a1, struct class_14647e170 *a2);

#ifdef __cplusplus
}
#endif
