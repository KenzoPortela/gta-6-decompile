#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478940 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146478940_vtbl { FD_SLOTS_class_146478940 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478940_vtbl) == 48, "");
#define FD_FIELDS_class_146478940 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_146478940 { union { struct class_146478940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478940 
#ifdef __cplusplus
struct class_146478940 * ctor(); void vf3(struct s_143602290_1 *a2, struct s_14024a040_34 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478940) == 16, "");

struct class_146478940;

struct class_146478940 *sub_143602230(void);

#ifdef __cplusplus
}
#endif
