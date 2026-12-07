#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142260c90_0 s_140385840_0

#define FD_SLOTS_class_146316f10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146316f10_vtbl { FD_SLOTS_class_146316f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316f10_vtbl) == 72, "");
#define FD_FIELDS_class_146316f10 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146316f10 { union { struct class_146316f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316f10) == 16, "");

struct class_1461a1ac0;
struct s_140385840_0;

extern const uint8_t g_146316f10[];

void sub_142260c90(struct s_142260c90_0 *a1, struct class_1461a1ac0 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
