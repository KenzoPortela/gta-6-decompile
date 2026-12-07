#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146690298 \
    fn_t vf0; \
    fn_t vf1;
struct class_146690298_vtbl { FD_SLOTS_class_146690298 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690298_vtbl) == 16, "");
#define FD_FIELDS_class_146690298 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146690298 { union { struct class_146690298_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690298 
#ifdef __cplusplus
struct class_146690298 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690298) == 16, "");

struct class_146690298;

extern const uint8_t g_146690298[];

struct class_146690298 *sub_1448c8890(void);
void sub_1448c88c0(uint64_t a1, struct class_146690298 *a2);

#ifdef __cplusplus
}
#endif
