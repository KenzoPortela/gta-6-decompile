#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146698170 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146698170_vtbl { FD_SLOTS_class_146698170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698170_vtbl) == 24, "");
#define FD_FIELDS_class_146698170 \
    union { uint64_t f0x8_64; struct class_1466a1fd0 *f0x8_p; };
struct class_146698170 { union { struct class_146698170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698170 
#ifdef __cplusplus
struct class_146698170 * ctor(struct class_1466a1fd0 *a2); void * vf1(void *a2, struct s_144949e10_2 *a3, uint32_t a4); void vf2(struct s_14494a020_1 *a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698170) == 16, "");

struct class_14659e650;
struct class_146698170;
struct class_1466a1fd0;

extern const uint8_t g_146698170[];
extern uint64_t g_146db5a80;

struct class_14659e650 *class_1466a1fd0__vf3(void);

#ifdef __cplusplus
}
#endif
