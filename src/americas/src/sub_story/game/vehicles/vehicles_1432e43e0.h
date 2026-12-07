#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432e4440_32 s_14000cce0_41

#define FD_SLOTS_class_1463e6310 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e6310_vtbl { FD_SLOTS_class_1463e6310 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6310_vtbl) == 72, "");
#define FD_FIELDS_class_1463e6310 \
    uint64_t f0x8_64; \
    uint8_t _pad_0x10[8]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_1463e6310 { union { struct class_1463e6310_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e6310 
#ifdef __cplusplus
struct class_1463df6d0 * vf4(); struct class_1463e6310 * deleting_dtor(uint32_t a2); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e6310) == 40, "");

struct class_1463e6310;

extern const uint8_t g_1463e6310[];

struct class_1463e6310 *sub_1432e43e0(void);
void sub_1432e4420(uint64_t a1, struct class_1463e6310 *a2);

#ifdef __cplusplus
}
#endif
