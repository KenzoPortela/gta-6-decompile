#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463d0e10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463d0e10_vtbl { FD_SLOTS_class_1463d0e10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0e10_vtbl) == 64, "");
#define FD_FIELDS_class_1463d0e10 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463d0e10 { union { struct class_1463d0e10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d0e10 
#ifdef __cplusplus
struct class_1463d0e10 * ctor(); struct class_1463d0e10 * ctor_2(struct class_1463d0e10 *a2); struct class_1463d0e10 * vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d0e10) == 48, "");
#define s_143170c10_1 class_1463d0e10

struct class_1463d0e10;
struct class_14659e650;

extern const uint8_t g_1463d0e10[];
extern uint64_t g_146abfa60;

struct class_1463d0e10 *sub_143170b60(void);
void sub_143170b90(uint64_t a1, struct class_1463d0e10 *a2);
struct class_14659e650 *class_1463d0e10__vf7(void);

#ifdef __cplusplus
}
#endif
