#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1467202b8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1467202b8_vtbl { FD_SLOTS_class_1467202b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467202b8_vtbl) == 16, "");
#define FD_FIELDS_class_1467202b8 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1467202b8 { union { struct class_1467202b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467202b8 
#ifdef __cplusplus
struct class_1467202b8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467202b8) == 24, "");

struct class_1467202b8;

extern const uint8_t g_1467202b8[];

struct class_1467202b8 *sub_144cad860(void);
void sub_144cad890(uint64_t a1, struct class_1467202b8 *a2);

#ifdef __cplusplus
}
#endif
