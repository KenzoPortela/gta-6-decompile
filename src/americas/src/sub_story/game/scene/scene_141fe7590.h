#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ae640 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463ae640_vtbl { FD_SLOTS_class_1463ae640 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae640_vtbl) == 40, "");
#define FD_FIELDS_class_1463ae640 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;
struct class_1463ae640 { union { struct class_1463ae640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ae640 
#ifdef __cplusplus
uint128_t vf1(); uint64_t vf2(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ae640) == 32, "");

struct class_1463ae640;

extern const uint8_t g_1463ae640[];

struct class_1463ae640 *sub_141fe7590(void);

#ifdef __cplusplus
}
#endif
