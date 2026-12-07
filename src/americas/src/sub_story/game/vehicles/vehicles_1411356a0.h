#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411356a0_0 s_140804ee0_0
#define s_1411356a0_1 s_1400095e0_32
#define s_1411356a0_32 s_140001550_32
#define s_1411356a0_33 s_140001550_33

#define FD_SLOTS_class_14647b640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14647b640_vtbl { FD_SLOTS_class_14647b640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b640_vtbl) == 48, "");
#define FD_FIELDS_class_14647b640
struct class_14647b640 { union { struct class_14647b640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647b640 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647b640) == 8, "");
#define s_1411356a0_34 class_1465d2220

struct s_140804ee0_0;
struct s_1400095e0_32;

extern uint32_t g_148efa144;

void sub_1411356a0(struct s_1411356a0_0 *a1, struct s_1411356a0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
