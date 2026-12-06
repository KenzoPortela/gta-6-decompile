#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411e2800_0 s_140c3fa10_1

#define FD_SLOTS_class_146501820 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146501820_vtbl { FD_SLOTS_class_146501820 } __attribute__((packed));
_Static_assert(sizeof(struct class_146501820_vtbl) == 40, "");
#define FD_FIELDS_class_146501820 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_146501820 { union { struct class_146501820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146501820 
#ifdef __cplusplus
int8_t vf1(struct s_140003fc0_0 *a2); int8_t vf2(struct s_143756c90_1 *a2); struct class_146501820 * ctor(); struct class_146501820 * ctor_2(struct class_146501820 *a2); struct class_146501820 * ctor_3(uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6); struct class_146501820 * ctor_4(uint32_t a2); struct class_146501820 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct class_146501820 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146501820) == 24, "");

struct class_146501820;
struct s_140c3fa10_1;

extern const uint8_t g_146501820[];

void sub_1411e27f0(void *a1);
void sub_1411e2800(struct s_1411e2800_0 *a1);

#ifdef __cplusplus
}
#endif
