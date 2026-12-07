#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd810 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1465cd810_vtbl { FD_SLOTS_class_1465cd810 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd810_vtbl) == 56, "");
#define FD_FIELDS_class_1465cd810 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_1465cd810 { union { struct class_1465cd810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd810 
#ifdef __cplusplus
struct class_1465cd810 * ctor(); void vf1(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd810) == 24, "");

struct class_1465cd810;

struct class_1465cd810 *sub_1442c0a30(void);

#ifdef __cplusplus
}
#endif
