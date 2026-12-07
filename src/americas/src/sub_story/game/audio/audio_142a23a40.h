#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14631ca90 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14631ca90_vtbl { FD_SLOTS_class_14631ca90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14631ca90_vtbl) == 32, "");
#define FD_FIELDS_class_14631ca90 \
    uint8_t _pad_0x8[88];
struct class_14631ca90 { union { struct class_14631ca90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14631ca90 
#ifdef __cplusplus
struct s_142a23ae0_16 * vf1(); void * sub_142a23c20(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14631ca90) == 96, "");

struct class_14631ca90;

extern const uint8_t g_14631ca90[];

struct class_14631ca90 *sub_142a23a40(void);
void sub_142a23a80(uint64_t a1, struct class_14631ca90 *a2);

#ifdef __cplusplus
}
#endif
