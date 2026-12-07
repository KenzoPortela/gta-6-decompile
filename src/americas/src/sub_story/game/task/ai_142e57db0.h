#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14638b5e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14638b5e0_vtbl { FD_SLOTS_class_14638b5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14638b5e0_vtbl) == 24, "");
#define FD_FIELDS_class_14638b5e0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14638b5e0 { union { struct class_14638b5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14638b5e0 
#ifdef __cplusplus
int8_t vf1(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5); struct class_14638b5e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14638b5e0) == 16, "");

struct class_14638b5e0;

struct class_14638b5e0 *sub_142e57db0(void);

#ifdef __cplusplus
}
#endif
