#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0a20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463d0a20_vtbl { FD_SLOTS_class_1463d0a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0a20_vtbl) == 40, "");
#define FD_FIELDS_class_1463d0a20 \
    uint64_t f0x8_64;
struct class_1463d0a20 { union { struct class_1463d0a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0a20 
#ifdef __cplusplus
int8_t vf3(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_1463d0a20 * ctor(); struct class_1463d0a20 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0a20) == 16, "");

struct class_1463d0a20;
struct class_14659e650;

extern const uint8_t g_1463d0a20[];
extern uint64_t g_146abe2f0;

struct class_1463d0a20 *sub_1431739f0(void);
void sub_143173a20(uint64_t a1, struct class_1463d0a20 *a2);
struct class_14659e650 *class_1463d0a20__vf4(void);

#ifdef __cplusplus
}
#endif
