#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647c290 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_14647c290_vtbl { FD_SLOTS_class_14647c290 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c290_vtbl) == 56, "");
#define FD_FIELDS_class_14647c290 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_14647c290 { union { struct class_14647c290_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c290 
#ifdef __cplusplus
struct class_14647c290 * ctor(); uint64_t vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c290) == 40, "");

struct class_14647c290;

struct class_14647c290 *sub_14364ed90(void);

#ifdef __cplusplus
}
#endif
