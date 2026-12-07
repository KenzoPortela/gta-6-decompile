#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638aba0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_14638aba0_vtbl { FD_SLOTS_class_14638aba0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638aba0_vtbl) == 72, "");
#define FD_FIELDS_class_14638aba0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[44]; \
    uint8_t f0x38_8; \
    uint8_t _pad_0x39[39];
struct class_14638aba0 { union { struct class_14638aba0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638aba0 
#ifdef __cplusplus
int32_t vf4(); struct class_14638aba0 * ctor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638aba0) == 96, "");

struct class_14638aba0;

extern const uint8_t g_14638aba0[];

struct class_14638aba0 *sub_142e5ee30(void);
void sub_142e5ee60(uint64_t a1, struct class_14638aba0 *a2);

#ifdef __cplusplus
}
#endif
