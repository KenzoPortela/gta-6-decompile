#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465d50a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d50a0_vtbl { FD_SLOTS_class_1465d50a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d50a0_vtbl) == 24, "");
#define FD_FIELDS_class_1465d50a0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d50a0 { union { struct class_1465d50a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d50a0 
#ifdef __cplusplus
struct s_14001b020_1 * vf1(struct s_14001b020_1 *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d50a0) == 16, "");

struct class_1465d50a0;

extern const uint8_t g_1465d50a0[];

struct class_1465d50a0 *sub_1442fac40(void);
void sub_1442fac70(uint64_t a1, struct class_1465d50a0 *a2);

#ifdef __cplusplus
}
#endif
