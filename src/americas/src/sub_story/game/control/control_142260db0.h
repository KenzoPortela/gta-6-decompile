#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142260db0_0 s_140385840_0
#define s_142260e40_0 s_142260db0_0

#define FD_SLOTS_class_1461bbee0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1461bbee0_vtbl { FD_SLOTS_class_1461bbee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbee0_vtbl) == 72, "");
#define FD_FIELDS_class_1461bbee0
struct class_1461bbee0 { union { struct class_1461bbee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bbee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bbee0) == 8, "");

struct class_1461a1ac0;
struct s_140385840_0;
struct s_140385840_0;

extern const uint8_t g_1461bbee0[];

void sub_142260db0(struct s_142260db0_0 *a1, struct class_1461a1ac0 *a2);
void sub_142260e40(struct s_142260e40_0 *a1, struct class_1461a1ac0 *a2);

#ifdef __cplusplus
}
#endif
