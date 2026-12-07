#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463dbfc0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463dbfc0_vtbl { FD_SLOTS_class_1463dbfc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463dbfc0_vtbl) == 16, "");
#define FD_FIELDS_class_1463dbfc0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_1463dbfc0 { union { struct class_1463dbfc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463dbfc0 
#ifdef __cplusplus
struct class_1463dbfc0 * ctor(struct class_1463ca1c0 *a2); struct class_1463dbfc0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct class_1463ca1c0 *a2); void dtor(); void sub_140f2a6d0(struct class_1463ca1c0 *a2, uint8_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463dbfc0) == 32, "");
#define s_140a42a10_0 class_146412c90

#define s_140a42a10_0 class_146412c90
struct class_146412c90;
#define s_1454d6430_1 class_1463ca1c0
struct class_1463ca1c0;

void sub_140a429e0(struct s_140a42a10_0 *a1, struct s_1454d6430_1 *a2);
void sub_140a42a10(struct s_140a42a10_0 *a1);

#ifdef __cplusplus
}
#endif
