#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146698260 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146698260_vtbl { FD_SLOTS_class_146698260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698260_vtbl) == 32, "");
#define FD_FIELDS_class_146698260 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146698260 { union { struct class_146698260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698260 
#ifdef __cplusplus
int8_t vf2(void *a2); struct class_146698260 * ctor(uint8_t a2); void * vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698260) == 16, "");

struct class_14659e650;
struct class_146698260;
struct class_1466a22d0;

extern const uint8_t g_146698260[];
extern uint64_t g_146db6610;

struct class_14659e650 *class_1466a22d0__vf2(void);

#ifdef __cplusplus
}
#endif
