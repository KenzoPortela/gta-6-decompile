#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466936e0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1466936e0_vtbl { FD_SLOTS_class_1466936e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466936e0_vtbl) == 32, "");
#define FD_FIELDS_class_1466936e0 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1466936e0 { union { struct class_1466936e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466936e0 
#ifdef __cplusplus
struct class_1466936e0 * deleting_dtor(uint32_t a2); struct class_14670d950 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466936e0) == 24, "");

struct class_1466936e0;

extern const uint8_t g_1466936e0[];

struct class_1466936e0 *sub_1448d2550(void);
void sub_1448d25a0(uint64_t a1, struct class_1466936e0 *a2);

#ifdef __cplusplus
}
#endif
