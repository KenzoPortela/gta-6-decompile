#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462ea3f0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462ea3f0_vtbl { FD_SLOTS_class_1462ea3f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea3f0_vtbl) == 24, "");
#define FD_FIELDS_class_1462ea3f0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1462ea3f0 { union { struct class_1462ea3f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ea3f0 
#ifdef __cplusplus
struct class_1462ea3f0 * ctor(); struct class_1462ea3f0 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ea3f0) == 32, "");

struct class_1462ea3f0;
struct class_14659e650;

extern const uint8_t g_1462ea3f0[];
extern uint64_t g_14690dba0;

struct class_1462ea3f0 *sub_14277c470(void);
void sub_14277c4a0(uint64_t a1, struct class_1462ea3f0 *a2);
struct class_14659e650 *class_1462ea3f0__vf2(void);

#ifdef __cplusplus
}
#endif
