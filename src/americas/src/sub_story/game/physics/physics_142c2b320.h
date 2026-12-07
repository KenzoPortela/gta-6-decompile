#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634c690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14634c690_vtbl { FD_SLOTS_class_14634c690 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634c690_vtbl) == 48, "");
#define FD_FIELDS_class_14634c690 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14634c690 { union { struct class_14634c690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634c690 
#ifdef __cplusplus
uint64_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634c690) == 16, "");

struct class_14634c690;

extern const uint8_t g_14634c690[];

void sub_142c2b320(uint64_t a1, struct class_14634c690 *a2);

#ifdef __cplusplus
}
#endif
