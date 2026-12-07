#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478500 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146478500_vtbl { FD_SLOTS_class_146478500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478500_vtbl) == 72, "");
#define FD_FIELDS_class_146478500 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146478500 { union { struct class_146478500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478500 
#ifdef __cplusplus
struct class_146478500 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478500) == 16, "");

struct class_146478500;

void sub_143604270(uint64_t a1, struct class_146478500 *a2);

#ifdef __cplusplus
}
#endif
