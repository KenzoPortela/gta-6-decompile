#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647e150 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14647e150_vtbl { FD_SLOTS_class_14647e150 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647e150_vtbl) == 32, "");
#define FD_FIELDS_class_14647e150 \
    uint8_t _pad_0x8[24];
struct class_14647e150 { union { struct class_14647e150_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647e150 
#ifdef __cplusplus
struct class_14647e150 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647e150) == 32, "");

struct class_14647e150;

extern const uint8_t g_14647e150[];

struct class_14647e150 *sub_143642750(void);
void sub_143642780(uint64_t a1, struct class_14647e150 *a2);

#ifdef __cplusplus
}
#endif
