#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1467201b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1467201b0_vtbl { FD_SLOTS_class_1467201b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467201b0_vtbl) == 24, "");
#define FD_FIELDS_class_1467201b0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_1467201b0 { union { struct class_1467201b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467201b0 
#ifdef __cplusplus
struct class_1467201b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467201b0) == 24, "");

struct class_1467201b0;

extern const uint8_t g_1467201b0[];

struct class_1467201b0 *sub_144cae1b0(void);
void sub_144cae1e0(uint64_t a1, struct class_1467201b0 *a2);

#ifdef __cplusplus
}
#endif
