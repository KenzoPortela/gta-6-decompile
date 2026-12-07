#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466fdee0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466fdee0_vtbl { FD_SLOTS_class_1466fdee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdee0_vtbl) == 40, "");
#define FD_FIELDS_class_1466fdee0 \
    uint8_t _pad_0x8[32]; \
    uint8_t f0x28_8;
struct class_1466fdee0 { union { struct class_1466fdee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466fdee0 
#ifdef __cplusplus
struct class_1466fdee0 * deleting_dtor(uint32_t a2); void vf4(struct class_1466fdee0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466fdee0) == 41, "");

struct class_1466fdee0;

extern const uint8_t g_1466fdee0[];
extern uint8_t g_14aad4120[];

void class_1466fdee0__ctor(struct class_1466fdee0 *self);
void sub_144c12390(void);

#ifdef __cplusplus
}
#endif
