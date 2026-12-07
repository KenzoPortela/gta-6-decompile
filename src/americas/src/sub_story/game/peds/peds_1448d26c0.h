#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668dab0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14668dab0_vtbl { FD_SLOTS_class_14668dab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668dab0_vtbl) == 32, "");
#define FD_FIELDS_class_14668dab0 \
    uint64_t f0x8_64;
struct class_14668dab0 { union { struct class_14668dab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668dab0 
#ifdef __cplusplus
struct class_14668dab0 * ctor(); struct class_14668dab0 * deleting_dtor(uint32_t a2); struct class_14670d780 * vf3(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668dab0) == 16, "");

struct class_14659e650;
struct class_14668dab0;

extern const uint8_t g_14668dab0[];
extern uint64_t g_146d87340;

struct class_14668dab0 *sub_1448d26c0(void);
void sub_1448d26f0(uint64_t a1, struct class_14668dab0 *a2);
struct class_14659e650 *class_14668dab0__vf2(void);

#ifdef __cplusplus
}
#endif
