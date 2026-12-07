#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146478690_vtbl { FD_SLOTS_class_146478690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478690_vtbl) == 72, "");
#define FD_FIELDS_class_146478690 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146478690 { union { struct class_146478690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478690 
#ifdef __cplusplus
struct class_146478690 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478690) == 16, "");

struct class_146478690;

extern const uint8_t g_146478690[];

struct class_146478690 *sub_143603c10(void);
void sub_143603c40(uint64_t a1, struct class_146478690 *a2);

#ifdef __cplusplus
}
#endif
