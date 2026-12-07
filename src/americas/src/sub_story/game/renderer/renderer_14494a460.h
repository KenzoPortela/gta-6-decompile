#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466981a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466981a0_vtbl { FD_SLOTS_class_1466981a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466981a0_vtbl) == 24, "");
#define FD_FIELDS_class_1466981a0 \
    union { uint64_t f0x8_64; struct class_1466a1fb0 *f0x8_p; }; \
    uint8_t _pad_0x10[16];
struct class_1466981a0 { union { struct class_1466981a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466981a0 
#ifdef __cplusplus
struct class_1466981a0 * ctor(struct class_1466a1fb0 *a2); void * vf1(void *a2, uint64_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466981a0) == 32, "");

struct class_14659e650;
struct class_1466981a0;
struct class_1466a1fb0;

extern const uint8_t g_1466981a0[];
extern uint64_t g_146db5858;

struct class_14659e650 *class_1466a1fb0__vf3(void);

#ifdef __cplusplus
}
#endif
