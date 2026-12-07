#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146478310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146478310_vtbl { FD_SLOTS_class_146478310 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478310_vtbl) == 72, "");
#define FD_FIELDS_class_146478310 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146478310 { union { struct class_146478310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478310 
#ifdef __cplusplus
struct class_146478310 * ctor(); void * vf1(void *a2, struct s_14004dc20_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478310) == 16, "");

struct class_146478310;

extern const uint8_t g_146478310[];

struct class_146478310 *sub_143605410(void);
void sub_143605440(uint64_t a1, struct class_146478310 *a2);

#ifdef __cplusplus
}
#endif
