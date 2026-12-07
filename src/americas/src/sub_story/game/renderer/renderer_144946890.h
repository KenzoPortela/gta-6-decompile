#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146698320 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146698320_vtbl { FD_SLOTS_class_146698320 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698320_vtbl) == 32, "");
#define FD_FIELDS_class_146698320 \
    union { uint64_t f0x8_64; struct class_1466a2370 *f0x8_p; }; \
    uint8_t _pad_0x10[16];
struct class_146698320 { union { struct class_146698320_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698320 
#ifdef __cplusplus
struct class_146698320 * ctor(struct class_1466a2370 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698320) == 32, "");

struct class_14659e650;
struct class_146698320;
struct class_1466a2370;

extern const uint8_t g_146698320[];
extern uint64_t g_146db6900;

struct class_14659e650 *class_1466a2370__vf2(void);

#ifdef __cplusplus
}
#endif
